#include <iostream>
using namespace std;
void print(int awal, int akhir){
	for (int i=awal; i<=akhir; i++){
		cout<<i<<' ';
	}
}
int main(){
	int t;
	cin>>t;
	while (t--){
		int n, a, b;
		cin>>n>>a>>b;
		if (a + b > n){
			cout<<"NO\n";
		}
		else if (a + b == n){
			if (a == 0 || b == 0){
				cout<<"NO\n";
			}
			else{
				cout<<"YES\n";
				print(1, n);
				cout<<endl;
				print(a+1, n);
				print(1, a);
				cout<<endl;
			}
		}
		else {
			if (a == 0 && b == 0){
				cout<<"YES\n";
				print(1, n);
				cout<<endl;
				print(1, n);
				cout<<endl;
			}
			else if (a == 0 || b == 0) cout<<"NO\n";
			else if (n == 2) cout<<"NO\n";
			else {
				cout<<"YES\n";
				print(1, n);
				cout<<endl;
				print(a+1, a+b);
				print(1, a);
				print(a+b+1, n);
				cout<<endl;
			}
		}
	}
	return 0;
}
