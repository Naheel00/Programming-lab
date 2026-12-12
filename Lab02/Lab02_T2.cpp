/*
* Lab: Lab02_T3
* Name: Naheel Badar
* Roll No: 02
* Date: 11-12-2026
* Purpose: How much memory does each datatype used?
*/

#include <iostream>
using namespace std;

int main() 
{
cout<<"Data types\tBytes\tExample" <<endl;
cout<<"---------\t-----\t-------"<<endl;
cout << "char\t" << sizeof(char) << "\t'A'" <<endl;
    cout << "bool\t" << sizeof(bool) << "\ttrue" <<endl;
    cout << "int\t" << sizeof(int) << "\t12" <<endl;
    cout << "float\t" << sizeof(float) << "\t3.5f" <<endl;
    cout << "double\t" << sizeof(double) << "\t3.14159" <<endl;
    cout << "long long\t" << sizeof(long long) << "\t9000000000" << endl;
    return 0;
}
