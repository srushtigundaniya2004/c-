// Write a function to print the multiplication table of a number.

#include <iostream>
using namespace std;

void (){
    int num;
    for (int i = 1; i <= 10; i++)
    {
        cout << num << " x " << i << " = " << num * i << endl;
    }
}

    int main(){

    int number;

    cout << "Enter a number: ";
    cin >> number;

    // Function call
    multiplicationTable(number);

    return 0;
}
