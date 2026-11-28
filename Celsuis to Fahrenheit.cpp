#include <iostream>
using namespace std;
int main(void)
{
	double celsuis;
	double fahrenheit;
	cout << "Enter Temperature in Celsuis:";
	cin >> celsuis;
	if (celsuis>=0)
	{
	 	double fahrenheit= celsuis *1.8 +32;
		cout << "This is fahrenheit" << fahrenheit <<endl;
	}
	return 0;
} 