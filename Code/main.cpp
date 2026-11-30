#include <iostream>
using namespace std;
int main()
{
	int A[12] = { 12, 23, -63, 0, 54, 16, 7, 1, 9, 1, 100, 12 };
	int k;
	do {
		cin >> k;
		if (k >= 10)
		cout << "Error" << endl;
	} while (k >= 10 || k == 0);
	int C[12];
	for (int i = 0; i < 12; i++)
	{
		C[i] = A[i] % k;
	}
	int product = 1;
	int count = 0;
	for (int i = 0; i < 12; i++)
	{
		if (C[i] != 0)
		{
			product *= C[i];
			count++;
		}
	}
	cout << "A: ";
	for (int i = 0; i < 12; i++)
	{
		cout << A[i] << " ";
	}
	cout << endl;
	cout << "C: ";
	for (int i = 0; i < 12; i++)
	{
		cout << C[i] << " ";
	}
	cout << endl;
	if (count > 0)
	{
		cout << "Product of non-zero elements in C: " << product << endl;
	}
}