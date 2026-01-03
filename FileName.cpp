//Levi Metzger
//10-28-24
//File assignment
//Counts how many times specific keywords occur in a file
#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() {
	ifstream file;
	ofstream report;
	string word1, word2, fileWord;//input keywords and the file contents
	int word1Count = 0, word2Count = 0;

	file.open("message.txt");
	if (!file.is_open()) {
		cout << "Error: Could not open the file.\n";
	}
	else {
		cout << "Enter the first keyword for which you want to search: ";
		cin >> word1;
		cout << "Enter the second keyword for which you want to search: ";
		cin >> word2;

		while (file >> fileWord) {
			if (fileWord == word1) {
				word1Count++;
			}
			else if (fileWord == word2) {
				word2Count++;
			}
		}
		report.open("report file.txt");
		report << "The keyword \"" << word1 << "\" was found " << word1Count << " times.\nThe keyword \"" << word2 << "\" was found " << word2Count << " times.";//Write the information to the report file

		cout << "The keyword \"" << word1 << "\" was found " << word1Count << " times. The keyword \"" << word2 << "\" was found " << word2Count << " times.";

		report.close();
	}
	file.close();

	return 0;
}