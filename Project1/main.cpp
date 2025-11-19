#include <iostream>
#include<vector>
using namespace std;

int main()
{
	srand(time(0));
	vector<double> vec{ 1.4,2.7,3.9,4.7,5.2 };

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	vec.push_back(234.8);
	vec.push_back(234.6);
	vec.push_back(65.8);
	vec.push_back(57.7);
	vec.push_back(56.9);

	cout << endl << endl;

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}

	vec.insert(vec.begin(), 45.9);
	vec.insert(vec.begin(), 34.9);
	vec.insert(vec.begin(), 23.78);
	vec.insert(vec.begin(), 56.9);
	vec.insert(vec.begin(), 654.9);
	vec.insert(vec.begin(), 12.8);
	vec.insert(vec.begin(), 45.9);
	vec.insert(vec.begin(), 345.7);
	vec.insert(vec.begin(), 52.45);
	vec.insert(vec.begin(), 35.7);

	cout << endl << endl;

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}

}