#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string name, date, note;
    int choice;
    int happy = 0, normal = 0, sad = 0, stressed = 0, tired = 0;

    cout << "Enter Your Name: ";
    getline(cin, name);

    int menu;

    do
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Add Mood\n";
        cout << "2. View Report\n";
        cout << "3. View History\n";
        cout << "4. Mental Health Check\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> menu;
        cin.ignore();

        
        if (menu == 1)
        {
            cout << "Enter Date (DD/MM/YYYY): ";
            getline(cin, date);

            cout << "\nSelect Your Mood:\n";
            cout << "1. Happy\n";
            cout << "2. Normal\n";
            cout << "3. Sad\n";
            cout << "4. Stressed\n";
            cout << "5. Tired\n";
            cout << "Enter choice: ";
            cin >> choice;
            cin.ignore();

            cout << "Enter Note: ";
            getline(cin, note);

            ofstream file("mood.txt", ios::app);

            file << "Name: " << name << endl;
            file << "Date: " << date << endl;

            if (choice == 1)
            {
                file << "Mood: Happy\n";
                happy++;
                cout << "Solution: Keep smiling and spread positivity!\n";
            }
            else if (choice == 2)
            {
                file << "Mood: Normal\n";
                normal++;
                cout << "Solution: Stay consistent and focused.\n";
            }
            else if (choice == 3)
            {
                file << "Mood: Sad\n";
                sad++;
                cout << "Solution: Talk to someone and take small breaks.\n";
            }
            else if (choice == 4)
            {
                file << "Mood: Stressed\n";
                stressed++;
                cout << "Solution: Practice deep breathing and relax.\n";
            }
            else if (choice == 5)
            {
                file << "Mood: Tired\n";
                tired++;
                cout << "Solution: Take proper rest and drink water.\n";
            }
            else
            {
                cout << "Invalid choice!\n";
            }

            file << "Note: " << note << endl;
            file << "------------------------\n";
            file.close();

            cout << "Mood saved successfully!\n";
        }

        
        else if (menu == 2)
        {
            cout << "\n===== Mood Report =====\n";
            cout << "Happy Days: " << happy << endl;
            cout << "Normal Days: " << normal << endl;
            cout << "Sad Days: " << sad << endl;
            cout << "Stressed Days: " << stressed << endl;
            cout << "Tired Days: " << tired << endl;

            if (stressed >= 3)
            {
                cout << "Alert: You are stressed many times. Try to relax!\n";
            }
        }

        
        else if (menu == 3)
        {
            ifstream file("mood.txt");
            string line;

            cout << "\n===== Mood History =====\n";
            while (getline(file, line))
            {
                cout << line << endl;
            }
            file.close();
        }

        
        else if (menu == 4)
        {
            int score = 0;
            int answer;

            cout << "\n===== Mental Health Check =====\n";
            cout << "Answer (1 = Yes, 0 = No)\n";

            cout << "1. Do you feel stressed frequently? ";
            cin >> answer;
            score += answer;

            cout << "2. Do you have trouble sleeping? ";
            cin >> answer;
            score += answer;

            cout << "3. Do you feel low energy most days? ";
            cin >> answer;
            score += answer;

            cout << "4. Do you feel anxious about studies/work? ";
            cin >> answer;
            score += answer;

            cout << "5. Do you feel happy most days? (1 = Yes, 0 = No) ";
            cin >> answer;

            // If happy, reduce score
            if (answer == 1)
                score -= 1;

            cout << "\nYour Score: " << score << endl;

            if (score <= 1)
            {
                cout << "Mental Health Status: Good \n";
                cout << "Keep maintaining your routine.\n";
            }
            else if (score <= 3)
            {
                cout << "Mental Health Status: Moderate \n";
                cout << "Try relaxation and time management.\n";
            }
            else
            {
                cout << "Mental Health Status: Needs Attention \n";
                cout << "Talk to someone you trust and take proper care.\n";
            }
        }

        
        else if (menu == 5)
        {
            cout << "Thank You for using Mood Tracker!\n";
        }

        else
        {
            cout << "Invalid choice!\n";
        }

    } while (menu != 5);

    return 0;
}
