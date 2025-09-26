#include <iostream>
using namespace std;


int main() {
	int x = 1;
	int number;
	int total = 0;
	int average = 0;

	cout << "Please enter 5 numbers and I will add them together " << endl;//Prompt use or you just get blank screen
	//even thogh code will run make it make sense in steps like Adam said

	while (x <= 5) {//This isnt measuring the user input. It is messaging how may inputs the user is allowed to make
		cin >> number;//So user first enters a number since 1<=5
		total = total + number;//We set the total to a value total being first is = to. You set total = to something.
		average = total / x;//Same goes here we are setting the average equal to something. It is a moving average.
		x++;//This measure what input number the user is on. Since the while loop must fully execute prior to next step
		//What is happening is the computer is keeping a tally of all the variables changing values until the control
		//condition is 5<=5. Then loop exits and goes onto next step. That would be from x=4 -> 4++ = 4+1 = 5 then back to top
	}
	//The program now goes to the saved values stored in the variables and prints them to the screen with these two
	//cout statments
	cout << "Your total is: " << total << endl;
	cout << "Your average is: " << average << endl;
}