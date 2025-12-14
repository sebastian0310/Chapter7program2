/* Program File Name: Chapter7program2
Programmer: Sebastian Rollings
Date: December 2025
Requirements: Write a modular, procedural program that displays the contents of the Teams.txt file on the
screen and prompts the user to enter the name of one of the teams. The program should
then display the number of times that team has won the World Series in the time period from 1903 to 2012.
*/

#include <iostream>
#include<string>
#include <fstream>
#include <vector>
using namespace std;

int main() {
	int count = 0, i;
	string temp, teamName;
	vector<string> myVector;
	ifstream getTeams("Teams.txt"), getWinners("WorldSeriesWinners.txt");
	while (getline(getTeams, temp))
	{
		cout << temp << endl;
	}
	cout << endl << "Enter the name of a team: ";
	(getline(cin, teamName));
	while (getline(getWinners, temp))
	{
		myVector.push_back(temp);
	}
	for (i = 0; i < myVector.size(); i++) {
		if (myVector[i] == teamName) count++;
	}
	cout << endl << "The team " << teamName << " has won the World Cup " << count << " times." << endl << endl;

	return 0;
}