//Assignment 5 - Math Quiz
//Colin Reichl

#include <iostream>
#include <conio.h>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

int main() {
	vector<string> questions; //Creates a vector for the questions
	//String and integer to hold temporary information
	string line;
	int answer; 
	//Strings that hold relative file paths
	string questionsPath = "..\\quizfiles\\Questions.txt";
	string answersPath = "..\\quizfiles\\QuizResults.txt";
	//Declaring the output and input file streams
	ofstream ofs(answersPath);
	ifstream ifs(questionsPath);

	//Gathers every question from the questions file and stores it in a vector
	while (getline(ifs, line)) {
		questions.push_back(line);
	}

	srand(time(NULL));//initialize the random number generator

	int randomNumber = rand() % questions.size() + 1; // get a random number between 1 & the max number of lines

	//Uses the randomly generated number to display the question on that line
	//Stores the answer and question in the quizresults.txt file
	cout << "Welcome to the Math Quiz!" << "\n";
	for (int i = 0; i < 3; i++)
	{
		int randomNumber = rand() % questions.size() + 1;
		cout << "\nQuestion " << i + 1 << ": " << questions[randomNumber] << " = " << "\n" << "Enter your answer: ";
		cin >> answer;
		ofs << questions[randomNumber] << " = " << answer << "\n";
	}
	cout << "\nResults saved to QuizResults.txt";

	//Closes both file streams
	ifs.close();
	ofs.close();

	(void)_getch(); //Wait for key press
	return 0;
}