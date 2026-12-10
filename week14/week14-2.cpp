//week14-2.acpp SOIT108_ADVANCE_009B
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin >> N;
	if (N<0) N =- N;
	int ans = 0;
	while (N>0){
		ans = N%10;
		N = N/10;
	}
	cout << ans << "\n";
}

//week14-2.bcpp SOIT108_ADVANCE_009B
#include <iostream>
#include <string>
using namespace std;
int main()
{
	string s;
	cin >> s;
	if (s[0]=='-')cout << s[1] << "\n";
	else cout << s[0] <<"\n";
}
