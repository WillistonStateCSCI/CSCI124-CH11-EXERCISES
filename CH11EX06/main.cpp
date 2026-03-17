#include <iostream> 
#include "dateType.h"

using namespace std;
  
int main()
{
    dateType date1;
     
    int m, d, y;

    cout << "Enter month day year: ";
    cin >> m >> d >>y;
    cout << endl;

    date1.setDate(m, d, y);

    cout << "Date: ";
    date1.print();
    cout << endl;

    cout << "The month is " << date1.getMonth() << "." << endl;
    cout << "The day is " << date1.getDay()<< "." << endl;
    cout << "The year is " << date1.getYear() << "." << endl;

    if (date1.isLeapYear()) {
        cout << endl << "This is a leap year";
    } else {
        cout << endl << "This is not a leap year";
    }
    cout << endl;

    cout << "There are " <<date1.getDaysInMonth()<< " days in this month." << endl;
    cout << date1.numberOfDaysPassed() << " days have passed this year." << endl;
    cout << date1.numberOfDaysLeft() << " days are left in this year." << endl;

    return 0;
}