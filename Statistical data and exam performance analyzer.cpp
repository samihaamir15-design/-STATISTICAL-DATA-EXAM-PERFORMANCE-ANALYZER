#include <iostream>
using namespace std;

int main()
{
    int students;
    int math, english, computer;
    int total;
    int highest = 0;
    int lowest = 300;
    int grandTotal = 0;

    int pass = 0;
    int fail = 0;

    float average;
    float percentage;
    float classAverage;
    float classPercentage;

    cout << "========================================\n";
    cout << "========================================\n";

    cout << "\nWelcome to Student Performance Analyzer!\n";

    cout << "\nEnter total number of students: ";
    cin >> students;

    if (students <= 0)
    {
        cout << "\nInvalid number of students!";
        return 0;
    }

    for (int i = 1; i <= students; i++)
    {
        cout << "\n----------------------------------------\n";
        cout << "             STUDENT " << i << "\n";
        cout << "----------------------------------------\n";

        cout << "Enter Math marks (0-100): ";
        cin >> math;

        cout << "Enter English marks (0-100): ";
        cin >> english;

        cout << "Enter Computer marks (0-100): ";
        cin >> computer;

        if (math < 0 || math > 100 ||
            english < 0 || english > 100 ||
            computer < 0 || computer > 100)
        {
            cout << "\nInvalid marks! Please enter marks from 0 to 100.\n";
            return 0;
        }

        total = math + english + computer;

        average = total / 3.0;
        percentage = (total / 300.0) * 100;

        grandTotal = grandTotal + total;

        if (total > highest)
        {
            highest = total;
        }

        if (total < lowest)
        {
            lowest = total;
        }

        cout << "\n========== STUDENT RESULT ==========\n";

        cout << "Student Number: " << i << endl;
        cout << "Total Marks: " << total << "/300" << endl;
        cout << "Average: " << average << endl;
        cout << "Percentage: " << percentage << "%" << endl;

        if (percentage >= 80)
        {
            cout << "Grade: A\n";
        }
        else if (percentage >= 70)
        {
            cout << "Grade: B\n";
        }
        else if (percentage >= 60)
        {
            cout << "Grade: C\n";
        }
        else if (percentage >= 50)
        {
            cout << "Grade: D\n";
        }
        else
        {
            cout << "Grade: F\n";
        }

        if (percentage >= 50)
        {
            cout << "Result: PASS\n";
            pass++;
        }
        else
        {
            cout << "Result: FAIL\n";
            fail++;
        }
    }

    classAverage = (float)grandTotal / students;
    classPercentage = (float)grandTotal / (students * 300) * 100;

    cout << "\n========================================\n";
    cout << "       FINAL CLASS PERFORMANCE\n";
    cout << "========================================\n";

    cout << "Total Students: " << students << endl;
    cout << "Passed Students: " << pass << endl;
    cout << "Failed Students: " << fail << endl;

    cout << "Highest Marks: " << highest << "/300" << endl;
    cout << "Lowest Marks: " << lowest << "/300" << endl;

    cout << "Class Average: " << classAverage << "/300" << endl;
    cout << "Class Percentage: " << classPercentage << "%" << endl;

    if (classPercentage >= 80)
    {
        cout << "Overall Performance: Excellent!\n";
    }
    else if (classPercentage >= 60)
    {
        cout << "Overall Performance: Good!\n";
    }
    else if (classPercentage >= 50)
    {
        cout << "Overall Performance: Average\n";
    }
    else
    {
        cout << "Overall Performance: Needs Improvement\n";
    }

    cout << "\n========================================\n";
    cout << "       THANK YOU FOR USING THE SYSTEM\n";
    cout << "========================================\n";

    return 0;
}
