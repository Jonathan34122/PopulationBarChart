/*

2000
4000
5000
9000
14000
18000

*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main(){

  int startingYear = 1900;
  string userInput;
  string townName;

  cout << "Please enter a file to open: "; // Get file name
  cin >> userInput;
  cin.ignore(); // It intereferes with the getline of the name of the town variable somehow so I had to add this.

  cout << "Input name of the Town: "; // get town name
  getline(cin, townName);

  if (userInput == "People.txt") { // Check if the user input is correct.

    ofstream outFile("People.txt"); // WRITE-

    outFile << townName << endl;
    outFile << "(each star represents 1,000 people)\n";

    string population = "*";

    for (startingYear; startingYear <= 2240; startingYear += 20) { /*Create for loop to iterate until we get to population 18, 000.
      (Which in this case 18, 000 people will be present in the year 2240 (215 years from 2025)*/ 

      outFile << startingYear << ": " << population << endl;
      population += '*';

    }

    outFile.close(); // -CLOSE

  }
  else {
    cout << "Error, file not found";
    return 1; // Create error, causing the program to crash, prompting the user to restart.
  }

 

}