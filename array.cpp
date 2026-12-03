#include <iostream>

#include <cstdlib>

using namespace std;

int main() {

const int SIZE = 5;

int marks[SIZE] = {72, 65, 80, 55, 91};

int total = 0, above = 0;

for (int i = 0; i < SIZE; i++) total += marks[i];

double average = static_cast<double>(total) / SIZE;

for (int i = 0; i < SIZE; i++) { // second pass

if (marks[i] > average) above++;

}

cout << "Average : " << average << "\n";

cout << "Above average : " << above << " students\n";
}
