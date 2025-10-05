#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

// int main()
//   {
//     int m#onth;
//     std::cout << "Enter the month number: ";
//     std::cin >> month;

//   if (month == 1)
//   {
//     std::cout << "January\n";
//   }
//   else if (month == 2)
//   {
//     std::cout << "February\n";
//   }
//   else if (month == 3)
//   {
//     std::cout << "March\n";
//   }
//   // ... continue for months 4 through 11
//   else if (month == 12)
//   {
//     std::cout << "December\n";
//   }
//   else
//   {
//     std::cout << "invalid input\n";
//   }

//   return 0;
// }
// {
//   // calculator program
//   int Ans;
//   char op;

//   int num1, num2;
//   std::cout << "enter a number:\n";
//   std::cin >> num1;
//   std::cout << "enter a number:\n";
//   std::cin >> num2;
//   std::cout << "enter an operator (+,-,*,/):\n";
//   std::cin >> op;
//   switch (op)
//   {
//   case '+':
//     Ans = num1 + num2;
//     std::cout << "the answer is:\n"
//               << Ans;
//     break;
//   case '-':
//     Ans = num1 - num2;
//     std::cout << "the answer is:\n"
//               << Ans;
//     break;
//   }
//   return 0;
// }

// ternany operator ?:= replacement too if else statement
// syntax: condition ? expression1: expression2
// int grade;
// std::cout << "enter a number:";
// std::cin >> grade;
// grade >= 40 ? std ::cout << "good grades" : std::cout << "bad grades";
// strings
// std::string name;
// std::cout << "enter name: ";
// std ::getline(std::cin, name);
// std::cout << name;
// // name.erase(0, 1);
// name.at(1);
// name.insert(1, "hello");
// do while loop
// do= do some block of coe first
// while= repeat till condition is not false
// int number;
// do
// {
//   std::cout << "enter name: ";
//   std::cin >> number;
// } while (number > 0);
/*
nested while loop
loop()
{
loop()
{}
}*/
//   int rows, columns;
//   char symbol;
//   std::cout << "enter rows ";
//   std::cin >> rows;
//   std::cout << "enter columns ";
//   std::cin >> columns;
//   std::cout << "symbol used";
//   std::cin >> symbol;
//   for (int i = 1; i <= rows; i++)
//   {
//     for (int j = 2; j <= columns; j++)
//     {
//       std::cout << symbol;
//       std::cout << "\n";
//     }
//   }
//   // return 0;
// random function is used

// int num1;
// int NUM2;
// int num3;
// std::srand(std::time(0));
// num1 = (rand() % 6) + 1;
// NUM2 = (rand() % 6) + 2;
// num3 = (rand() % 6) + 3;
// std::cout << num1 << "\n";
// std::cout << NUM2 << "\n";
// std::cout << num3 << "\n";
// return 0;
// guess the number game
// int number;
// int guess;
// int tries = 0;
// std::srand(time(NULL));
// guess = (rand() % 10) + 1;
// do
// {
//   std::cout << "Enter a number";
//   std::cin >> number;
//   if (number > guess)
//   {
//     std::cout << "your guess is too high";
//     std::cout << "\n";
//   }
//   if (number < guess)
//   {
//     std::cout << "your guess is too low";
//     std::cout << "\n";
//   }

//   tries++;
//   if (guess == number)
//   {
//     std::cout << tries;
//     std::cout << "\n";
//   }
// } while (guess != 0);
// // std::cout << tries;
// return 0;
// functions
// double length;
// double square(length);
// double cube(length);

//   double square(double length)
//   {
//     return length * length;
//   }
//   double cube(double length)
//   {
//     return length * length * length;
//   }
//   // return 0;
//   int main()
//   {
//     int surface_area = square(6);
//     int volume = cube(6);
//     std::cout << surface_area;
//     std::cout << "\n";
//     std::cout << volume;
//   }

// #include <iostream>
// // The following headers are not needed for this specific code, but are kept for reference:
// #include <cstdlib>
// #include <ctime>
// #include <string>

// // 1. Function Prototypes (Declarations) should be outside main()
// double square(double length);
// double cube(double length);

// // 2. Main function contains the execution logic
// int main()
// {
//   // Local variables are correctly calculated here
//   double surface_area = square(6.0); // Use 6.0 for clarity, though 6 works
//   double volume = cube(6.0);

//   std::cout << surface_area;
//   std::cout << "\n";
//   std::cout << volume;

//   // 3. Return statement is necessary
//   return 0;
// }

// // 4. Function Definitions must be outside the main() function

// /**
//  * Calculates the square of a given length.
//  */
// double square(double length)
// {
//   return length * length;
// }

// /**
//  * Calculates the cube of a given length.
//  */
// double cube(double length)
// {
//   return length * length * length;
// }

//{
/*An overloaded function in C++ is a function
that has the same name
as one or more other functions
but a  different list of parameters.
This allows a single function name to perform different operations
depending on the types or number of arguments passed to it.*/
// Function Declarations (Signatures)
// void beefmake();
// void beefmake(std::string string1, std::string string2);

// // Function Declaration that matches the call in main()
// void beefmake(std::string string1);

// int main()
// {
//   std::string toppings;
//   std::cout << "enter name: "; // Added a colon and space for cleaner input
//   std::cin >> toppings;

//   // This calls the function that accepts one string argument
//   beefmake("yash");

//   return 0;
// }

// // Function Definition 1: No arguments (Not used in main)
// void beefmake()
// {
//   std::cout << "You called the empty beefmake function!\n";
// }

// // Function Definition 2: The one called in main()
// void beefmake(std::string string1)
// {
//   // The previous error was here. We need to define this function.
//   std::cout << "Hello, " << string1 << " your order is being processed.\n";
// }

/*
// Function Definition 3: Two arguments (Not used in main)
void beefmake(std::string string1, std::string string2)
{
    // This definition would go here if it were needed.
}
*/
// // variable scope
// int num = 6;
// void number();
// int main()
// {
//   int num = 9;
//   number();
//   std::cout << num << '\n';
// }
// // "::" by this you can use global varible in place of local varibale
// void number()
// {
//   int num = 10;
//   std::cout << ::num << '\n';
// }



/ banking system project:
//  Requirements of banking system
//  1) cash withdrawal
//  2) cash deposit
//  3) accont formation
//  First name
//  last  name
//  nationaliy
//  money to be deposit
//  4) balence __check_facet
//  5) close  account
// void cash_withdrawal();
// int cash_deposit();
// int account_info();
// void balence_check();
// void close_accounnt();

// double number = 0;

// int cash_deposit()
// {
//   double deposit_amount;

//   std::cout << "Welcome to Citi bank\n";
//   std::cout << "enter amount to be deposited: ";

//   std::cin >> deposit_amount;

//   if (deposit_amount < 5000.0)
//   {
//     std::cout << "Min. amt should be greater than 5000, sorry! Balance is unchanged.\n";
//     std::cout << "Your current balance remains: " << ::number << "\n";
//   }
//   else
//   {
//     ::number += deposit_amount;

//     std::cout << "Your Amount (" << deposit_amount << ") is successfully deposited.\n";
//   }
//   return 0;
// }

// void cash_withdrawal()
// {
//   std::cout << "\n--- CASH WITHDRAWAL (Balance Check) ---\n";
//   std::cout << "Your current balance is: " << ::number << "\n";
// }

// int main()
// {
//   cash_deposit();
//   cash_withdrawal();
//   return 0;
// }

//
