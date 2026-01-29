#include <iostream>
using namespace std;

int main()
{
    //Section 1: Basic print out commands
    cout<<"Hello World! \n";
    cout<<"I love C++! \n";
    
    //Section 2: Using an integer
    int age;
    cout<<"Enter your age? \n";
    cin>>age;
    cout<<"Your age is "<<age<<" years old. \n";

    //Section 3: Averaging float variables
    float num1, num2, average;
    cout<<"Enter a number. \n";
    cin>>num1;
    cout<<"Enter another number. \n";
    cin>>num2;
    average = (num1 + num2) / 2;
    cout<<"The average is "<<average<<endl;
    return 0;
}