//
//
#include <iostream>
#include <cmath>
#include <iomanip>
#include "apex_code.h"
using namespace std;

void quiz(stringstream& cin, stringstream& cout) {

    double base1;
    double height1;
    double base2;
    double height2;
    double base3;
    double height3;
    double area1;
    double area2;
    double area3;
    double averagearea;
    
    cin >> base1;
    cin >> height1;
    cout << "Please enter base of 1st Triangle:" << base1 << endl;
    cout << "Please enter height of 1st Triangle:" << height1 << endl;
    
    cin >> base2;
    cin >> height2;
    cout << "Please enter base of 2nd Triangle:" << base2 << endl;
    cout << "Please enter height of 2nd Triangle:" << height2 << endl;
  
    cin >> base3;
    cin >> height3;
    cout << "Please enter base of 3rd Triangle:" << base3 << endl;
    cout << "Please enter height of 3rd Triangle:" << height3 << endl;
 
    area1 = 0.5 * base1 * height1;
    cout << fixed << setprecision(2);
    cout << "Area of Triangle1 is: " << area1 << endl;

    area2 = 0.5 * base2 * height2;
    cout << fixed << setprecision(2);
    cout << "Area of Triangle2 is: " << area2 << endl;

    area3 = 0.5 * base3 * height3;
    cout << fixed << setprecision(2);
    cout << "Area of Triangle3 is: " << area3 << endl;

    averagearea = (area1 + area2 + area3)/3;
    cout << fixed << setprecision(2);
    cout << "Average area is: " << averagearea << endl;

 return 0;
}


