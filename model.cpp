#include <iostream>
#include <string>

// Practice 13 · Part 2 — Betsy Caudel
// CIS 5 Week 13 · The struct your final needs

using std::string;
using std::cout;
using std::endl;

struct Question {
  string prompt;
  string answer;
  int points;
};

void printQuestion(const Question& q) {
  cout << "Question: " << q.prompt << endl;
  cout << "Answer: " << q.answer << endl; 
  cout << "Points: " << q.points << endl;

}

int main() {
  // Two records with braces, prints both with helper
  Question a{"Which NRC dorm is based on the movie 'Sleeping Beauty'?", "Diasomnia", 5};
  printQuestion(a);
  Question b{"Which student has been held back a year?", "Leona", 10};
  printQuestion(b);
  return 0;
}
