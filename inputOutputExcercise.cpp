#include <iostream>
#include <string>
using namespace std;

int main()
{



string firstName;
string secondName;
string fullName;
string favMovie;
string favMeal;
string whyThisClass;

getline (cin,fullName);
cout << "What is your first name ?"<<endl;
cin>>firstName;
cout << "What is your second name ?"<<endl;
cin>>secondName;
cout<< "Your Names Are:\n"<<fullName<<endl;
cin>>fullName;

getline (cin,favMovie);
cout<< "What Is your Favourite Movie?"<<endl;
cin>>favMovie;

getline (cin,favMeal);
cout<< "What Is your Favourite Meal?"<<endl;
cin>>favMeal;

getline (cin,whyThisClass);
cout<< "Why did you chose this class"<<endl;
cin>>whyThisClass;


cout<< "\t \t \t \t \t Your User Details are: \n";

cout << "\t \t \t Your first Name is :" << firstName << endl;
cout << "\t \t \t Your Second Name is :" << secondName << endl;
cout << "\t \t \t Your Full Name is :" << fullName << endl;
cout << "\t \t \t Your favourite Movieis :" << favMovie << endl;
cout << "\t \t \t Your favourite meal is :" << favMeal << endl;
cout << "\t \t \t You chose this school because" << whyThisClass << endl;


}