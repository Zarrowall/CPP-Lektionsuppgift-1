// Icecream.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <string>
#include <iostream>
using namespace std;

const int flavours = 10;

string* inputIcecreams(string iceCreams[], int nrOf);
float* inputRating(string iceCreams[], float sumOfGrades[], int nrOf);
string* calculateResult(string iceCreams[],float sumOfGrades[],int nrOf,int nrOfGrades);
//
int getIndexBest(float sumOfGrades[], int nrOf);
int getIndexWorst(float sumOfGrades[], int nrOf);
//bool checkIfIcecreamExists(string iceCreamName, string iceCreams[], int nrOf);
//
//void sortBasedOnRating(string iceCreams[], float sumOfGrades[], int nrOf);
//void sortBasedOnName(string iceCreams[], float sumOfGrades[], int nrOf);

int main()
{
	string iceCreams[flavours];
	float sumOfGrades[flavours]{0,0.0f};
	int nrOf = 0;
	int nrOfGrades = 0;
	char addGrading = 'Y';
	int lowestIndex = 0;
	int highestIndex = 0;
	cout << "How many ice creams will be judged (max 10)?" << endl;
	cin >> nrOf;
	nrOf = nrOf - 1;
	inputIcecreams(iceCreams, nrOf);
	while(addGrading == 'Y') 
	{
		inputRating(iceCreams, sumOfGrades, nrOf);
		cout << "More gradings (Y/N)?";
		cin >> addGrading;
		nrOfGrades++;
		cout << nrOf << endl;
	}
	cout << "The number of gradings is " << nrOfGrades << endl;
	calculateResult(iceCreams, sumOfGrades, nrOf, nrOfGrades);
	highestIndex = getIndexBest(sumOfGrades, nrOf);
	lowestIndex = getIndexWorst(sumOfGrades, nrOf);
	cout << "The ice cream with highest grade is"<< endl;
	cout << iceCreams[highestIndex] << endl;
	cout << "The ice cream with lowest grade is" << endl;
	cout << iceCreams[lowestIndex] << endl;
}

string* inputIcecreams(string iceCreams[], int nrOf) 
{
	cout << "Input the names of the ice creams:"<< endl;
	cin.ignore();
	for (int index = 0; index <= nrOf; index++)
	{
		string localStr;
		getline(cin, localStr);
		iceCreams[index] = localStr.c_str();
		cout << index <<")" << iceCreams[index] << endl;
		
	}
	return iceCreams;
}

float* inputRating(string iceCreams[], float sumOfGrades[], int nrOf) 
{
	cout << "Grade the ice creams (1-5):" << endl;
	for (int index = 0; index <= nrOf;index++) 
	{
		float localGrade = 0;
		cout << index << ")" << iceCreams[index] << endl;
		cin >> localGrade;
		sumOfGrades[index] += localGrade;
	}
	return sumOfGrades;
}

string* calculateResult(string iceCreams[], float sumOfGrades[], int nrOf, int nrOfGrades) 
{
	cout << "The average score for each ice cream is" << endl;
	for (int index = 0; index <= nrOf; index++) 
	{
		float average[10]{ .0f };
		average[index] = sumOfGrades[index] / nrOfGrades;
		cout << iceCreams[index] << " " << average[index] << endl;
	}
	return iceCreams;
}
int getIndexBest(float sumOfGrades[], int nrOf)
{
	int localHighest = 0;
	int localHighestIndex = 0;
	for (int index = 0; index < nrOf; index++) 
	{
		if (localHighest > sumOfGrades[index])
		{
			continue;
		}
		else
		{
			localHighest = sumOfGrades[index];
			localHighestIndex = index;
		}
	}
	return localHighestIndex;
}
int getIndexWorst(float sumOfGrades[], int nrOf)
{
	int localLowest = INFINITY;
	int localLowestIndex = 0;
	for (int index = 0; index < nrOf; index++) 
	{
		if (localLowest < sumOfGrades[index])
		{
			localLowest = sumOfGrades[index];
			localLowestIndex = index;
		}
		else
		{
			continue;
		}
	}
	return localLowestIndex;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
