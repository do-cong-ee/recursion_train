#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

void CanTore_zip_hap(int);
void CanTore_Print_Blank(int);

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int n;
	vector<int> numbers;

	while (cin >> n)
	{
		numbers.push_back(n);
	}

	for (int k : numbers)
	{
		CanTore_zip_hap(pow(3, k));
		cout << "\n";
	}


	return 0;
}

void CanTore_zip_hap(int n)
{
	if (n == 1)
	{
		cout << "-";
	}
	else
	{
		CanTore_zip_hap(n / 3);
		CanTore_Print_Blank(n / 3);
		CanTore_zip_hap(n / 3);
	}
}

void CanTore_Print_Blank(int n)
{
	for (int i = 0; i < n; i++)
		cout << " ";
}