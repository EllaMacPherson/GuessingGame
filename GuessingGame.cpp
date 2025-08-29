/*
Ella MacPherson
Guessing Game 8/29/25

3 RULES:

1. NO GLOBAL VARIABLES
2. NO STRINGS. NOT EVER.
3. Include <iostream NOT <stdio>

 */

#include <iostream>

using namespace std;

int main(){
  //variables
  bool stillPlaying = true;
  int NumberOfGuesses = 0;
  int guess;
  char answer;

  //set up first random #
  srand(time(NULL));
  int random = rand() % 101;

  //Game loop
  while (stillPlaying == true){

    //take in input
    cout << "Guess a number: " << endl;
    cin >> guess;

    //check input 
    if(guess > random){
      cout << "Too high" << endl;
      NumberOfGuesses++;
    }
    if(guess < random){
      cout << "Too low" << endl;
      NumberOfGuesses++;
    }
    
    //Winning case
    if(guess == random){
      cout << "Your correct!" << " The correct answer is: " << random << endl;
      cout << "Number of guesses: " << NumberOfGuesses<< endl;
      //restart
      cout << "Would you like to play again? Enter y/n." << endl;
      cin >> answer;
       if(answer == 'n'){
	 //end game
	 stillPlaying = false;
       }
       if(answer == 'y'){
	 //reset guesses
	 NumberOfGuesses = 0;
	 //create new random number
	 random = rand() % 101;
       }
    }
  }
  //be polite
   cout << "Thanks for playing!" << endl;
    
  return 0;
}
