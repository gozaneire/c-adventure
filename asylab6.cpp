//11/30/26

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    int month = 99;
    int day;

    if (month < 1 || month > 12) { //Prevents invalid month number inputted.
        cout << "Enter number of month." << endl;
        cin >> month;
    }
    cout << "Enter the number of the day in the month." << endl;
    cin >> day;

    const string months[4] = {"Winter", "Spring", "Summer", "Autumn"}; //This array selects the month.
    switch (month) {
        case 1:
        case 2:
        case 3: //I have three cases after each other because you can't have an or statement
            if (month == 3 and day > 20) //This code ensures it prints the next month instead of it's primary month.
                cout << months[1] << endl;
            else
                cout << months[0] << endl;
            break;
        case 4:
        case 5:
        case 6:
            if (month == 6 and day > 20)
                cout << months[2] << endl;
            else
                cout << months[1] << endl;
            break;
        case 7:
        case 8:
        case 9:
            if (month == 9 and day > 22)
                cout << months[3] << endl;
            else
                cout << months[2] << endl;
            break;
        default:
            if (month == 12 and day > 21)
                cout << months[0] << endl;
            else
                cout << months[3] << endl;
            break;
    }
}
