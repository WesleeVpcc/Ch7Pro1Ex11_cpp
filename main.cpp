/*
 Program:Ch7Pro1Ex11.
 Programmer: Weslee Smith
 Date: May 2026
 Requirments:
One of your professors has asked you to write a program to grade her final exams,
which consist of only 20 multiple-choice questions.

Each question has one of four possible answers: A, B, C, or D.
The file CorrectAnswers.txt (that you can download from the book’s companion
website) contains the correct answers for all of the questions, with each answer
written on a separate line. The first line contains the answer to the first
question, the second line contains the answer to the second question, and so forth.

Write a program that reads the contents of the CorrectAnswers.txt file into a
char array, then reads the contents of another file, containing a student’s
answers, into a second char array. (You can download the file StudentAnswers.txt
from the book’s companion website and use it for testing purposes.) The program
should determine the number of questions that the student missed, then display the
following:
• A list of the questions missed by the student, showing the correct answer and
the incorrect answer provided by the student for each missed question
• The total number of questions missed
• The percentage of questions answered correctly. This can be calculated as

Correctly Answered Questions ÷ Total Number of Questions
If the percentage of correctly answered questions is 70 percent or greater, the
program should indicate that the student passed the exam. Otherwise, it should
indicate that the student failed the exam.

Outline:
Initialization
1. Define number of questions
2. Create array to store correct answers.

File Input:
1. CorrectAnswers.txt: Opens this file and reads 20 characters into the
correctAnswers array.
2.  StudentAnswers.txt: Opens this file and reads 20 characters into the
studentAnswers array.

Grading:
1. Reads through both arrays
2. If answers match: increment the correctCount
3. If answers don't match: Adds +1 to a missingAnswers vector

Results Output:
1. Displays the total number of correct answers.
2. Displays the total number of incorrect answers.
3. Lists the specific questions that were missed.

Pass/ Fail
1. Pass: If the Student got 15 or more correct
2. Fail: If the student got fewer than 15 correct.



*/

#include <iostream>
#include <fstream>
#include <vector>
using namespace std;
int main() {

 const int numQuestions = 20;
 char correctAnswers[numQuestions];
 char studentAnswers[numQuestions];
 int correctCount = 0;

 ifstream correctAnswersFile("CorrectAnswers.txt");
 for (int i = 0; i < numQuestions; i++) {
  correctAnswersFile >> correctAnswers[i];
 } correctAnswersFile.close();

 ifstream studentAnswersFile("StudentAnswers.txt");
 for (int i = 0; i < numQuestions; i++) {
  studentAnswersFile >> studentAnswers[i];
 } studentAnswersFile.close();
 vector<int> missingAnswers;
 for (int i = 0; i < numQuestions; i++) {
  if (correctAnswers[i] == studentAnswers[i]) {
   correctCount++;
  }else {
   missingAnswers.push_back(i+1);
  }
 }
 cout<< "Correct: "<< correctCount << endl;
 cout<< "Incorrect: "<< (numQuestions - correctCount)<< endl;
 cout<< "Missed Questions: ";
 for (int q : missingAnswers) cout << q << " ";
 cout << endl;

 if (correctCount >=15) cout<< "Passed!" << endl;
 else cout << "Failed!" << endl;
}