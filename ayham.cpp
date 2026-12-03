#include <iostream>
using namespace std;

int main()
{
	int m, n, t, s = 0;
	cout << " enter the base number: ";
	cin >> m;
	cout << " enter the exponent number: ";
	cin >> n;
	for (int i = 0; i <= n; i++)
	{
		t = 1;
		for (int j = 1; j <= i; j++)
			t *= m;
		s += t;
	}
	cout << " the sum is = " << s;
	return 0;
}