/*
* Lab: Lab01 - T3
* Name: Naheel Badar
* Roll No: 02
* Date: 11-12-2026
* Purpose: finding 5 bugs
*/
#include <iostream>
using namespace std;  // BUG 1 (colon; is missing at the end)

int main()
{
    const int PASS_MARKS = 50;
    int quiz1 = 18; // BUG 1: 1stQuiz likha hua ha naam digit se start nahi ho sakta, so quiz1 iscorect.
    char grade = 'B'; // BUG 2: char me "B" double quotations mein nahi, 'B' single quotes me ay gha.
    double cgpa = 3.45; // BUG 3: int cgpa 3.45 likhen gy tw yeh 45 ko ignore kr de ga is lye 3.45 run krny k liye double ay ga.
    // BUG 4: PASS_MARKS = 40; hata di, const ko dobara value nahi de sakte
    int semester = 1; // BUG 5: semester declare nhi hua va thaa , isliye error tha.

    cout << "Quiz 1 : " << quiz1 << endl;
    cout << "Grade : " << grade << endl;
    cout << "CGPA : " << cgpa << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    cout << "Semester : " << semester << endl;

    return 0;
}