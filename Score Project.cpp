// Mini Gaming Tournament Manager
// 01/12/2026

#include <iostream>
#include <string>
using namespace std;

int main()
{
    // VARIABLES
    string Player1, Player2, Player3, Player4, Player5;
    int Score1, Score2, Score3, Score4, Score5;

    int HighestScore;
    int choice = 0;
    double AverageScore;

    // MENU
    while (choice != 7)
    {
        cout << endl;
        cout << "===== GAMING TOURNAMENT =====" << endl;
        cout << "1. Add Player" << endl;
        cout << "2. Show Players" << endl;
        cout << "3. Calculate Average Score" << endl;
        cout << "4. Show Highest Score" << endl;
        cout << "5. Search Player" << endl;
        cout << "6. Show Result" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        // ADD PLAYER
        if (choice == 1)
        {
            cout << "Enter Player 1 Name: ";
            cin >> Player1;

            cout << "Enter Player 1 Score: ";
            cin >> Score1;

            cout << "Enter Player 2 Name: ";
            cin >> Player2;

            cout << "Enter Player 2 Score: ";
            cin >> Score2;

            cout << "Enter Player 3 Name: ";
            cin >> Player3;

            cout << "Enter Player 3 Score: ";
            cin >> Score3;

            cout << "Enter Player 4 Name: ";
            cin >> Player4;

            cout << "Enter Player 4 Score: ";
            cin >> Score4;

            cout << "Enter Player 5 Name: ";
            cin >> Player5;

            cout << "Enter Player 5 Score: ";
            cin >> Score5;

			cout << endl;
            cout << "Players added successfully!" << endl;
        }

        // SHOW PLAYERS
        else if (choice == 2)
        {
            cout << endl;
            cout << "===== PLAYERS =====" << endl;

            cout << "1. " << Player1 << " - Score: " << Score1 << endl;
            cout << "2. " << Player2 << " - Score: " << Score2 << endl;
            cout << "3. " << Player3 << " - Score: " << Score3 << endl;
            cout << "4. " << Player4 << " - Score: " << Score4 << endl;
            cout << "5. " << Player5 << " - Score: " << Score5 << endl;
        }

        // AVERAGE SCORE
        else if (choice == 3)
        {
            AverageScore = (Score1 + Score2 + Score3 + Score4 + Score5) / 5.0;

            cout << "Average Score: " << AverageScore << endl;
        }

        // HIGHEST SCORE
        else if (choice == 4)
        {
            HighestScore = Score1;

            if (Score2 > HighestScore)
            {
                HighestScore = Score2;
            }

            if (Score3 > HighestScore)
            {
                HighestScore = Score3;
            }

            if (Score4 > HighestScore)
            {
                HighestScore = Score4;
            }

            if (Score5 > HighestScore)
            {
                HighestScore = Score5;
            }

            cout << "Highest Score: " << HighestScore << endl;
        }

        // SEARCH PLAYER
        else if (choice == 5)
        {
            string SearchName;

            cout << "Enter Player Name: ";
            cin >> SearchName;

            if (SearchName == Player1)
            {
                cout << "Player Found!" << endl;
                cout << "Score: " << Score1 << endl;
            }
            else if (SearchName == Player2)
            {
                cout << "Player Found!" << endl;
                cout << "Score: " << Score2 << endl;
            }
            else if (SearchName == Player3)
            {
                cout << "Player Found!" << endl;
                cout << "Score: " << Score3 << endl;
            }
            else if (SearchName == Player4)
            {
                cout << "Player Found!" << endl;
                cout << "Score: " << Score4 << endl;
            }
            else if (SearchName == Player5)
            {
                cout << "Player Found!" << endl;
                cout << "Score: " << Score5 << endl;
            }
            else
            {
                cout << "Player Not Found!" << endl;
            }
        }

        // SHOW RESULT
        else if (choice == 6)
        {
            cout << endl;
            cout << "===== RESULTS =====" << endl;

            cout << Player1 << " - ";

            if (Score1 >= 90)
                cout << "Excellent";
            else if (Score1 >= 80)
                cout << "Very Good";
            else if (Score1 >= 70)
                cout << "Good";
            else if (Score1 >= 60)
                cout << "Average";
            else
                cout << "Needs Improvement";

            cout << endl;

            cout << Player2 << " - ";

            if (Score2 >= 90)
                cout << "Excellent";
            else if (Score2 >= 80)
                cout << "Very Good";
            else if (Score2 >= 70)
                cout << "Good";
            else if (Score2 >= 60)
                cout << "Average";
            else
                cout << "Needs Improvement";

            cout << endl;

            cout << Player3 << " - ";

            if (Score3 >= 90)
                cout << "Excellent";
            else if (Score3 >= 80)
                cout << "Very Good";
            else if (Score3 >= 70)
                cout << "Good";
            else if (Score3 >= 60)
                cout << "Average";
            else
                cout << "Needs Improvement";

            cout << endl;

            cout << Player4 << " - ";

            if (Score4 >= 90)
                cout << "Excellent";
            else if (Score4 >= 80)
                cout << "Very Good";
            else if (Score4 >= 70)
                cout << "Good";
            else if (Score4 >= 60)
                cout << "Average";
            else
                cout << "Needs Improvement";

            cout << endl;

            cout << Player5 << " - ";

            if (Score5 >= 90)
                cout << "Excellent";
            else if (Score5 >= 80)
                cout << "Very Good";
            else if (Score5 >= 70)
                cout << "Good";
            else if (Score5 >= 60)
                cout << "Average";
            else
                cout << "Needs Improvement";

            cout << endl;
        }

        // EXIT
        else if (choice == 7)
        {
            cout << "Thank you for using Gaming Tournament Manager!" << endl;
        }

        else
        {
            cout << "Invalid Choice!" << endl;
        }
    }

    return 0;
}