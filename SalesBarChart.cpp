// SalesBarChart.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main()
{
	fstream inputfile;
	string filename;
	int number, scalefactor;
	const int scaledNumber = 100;


	cout << "Enter the name of the file: \n";
	cin >> filename;

	inputfile.open(filename);

	if (!inputfile)
	{
		cout << "Error opening file";
	}
	
	cout << "SALES BAR CHART\n";
	cout << "(each * = $100)\n";
	cout << "------------------------\n";

	while (inputfile >> number)
	{
		scaledNumber = number / scalefactor;
		for (int i = 0; i < scaledNumber; i++)
		{
			cout << "*";
		}
		cout << endl;
	}

	inputfile.close();
	return 0;
}


