#include <iostream>
using namespace std;

int main()
{
    char board[3][3];
    int num = 1;

    
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = num + '0';
            num++;
        }
    }

    int choice;
    char player = 'X';
    int moves = 0;
    bool win = false;

    cout << " TIC TAC TOE GAME \n";

    while (win == false && moves < 9)
    {
       
        cout << endl;
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                cout << " " << board[i][j];
                if (j < 2) cout << " |";
            }
            cout << endl;
            if (i < 2) cout << "---|---|---\n";
        }

        cout << "\nPlayer " << player << ", enter box number: ";
        cin >> choice;

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

       
        if (choice < 1 || choice > 9 || board[row][col] == 'X' || board[row][col] == 'O')
        {
            cout << "Invalid move! Try again.\n";
            continue;
        }

        board[row][col] = player;
        moves++;

        
        for (int i = 0; i < 3; i++)
        {
            if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
                win = true;
        }

        
        for (int j = 0; j < 3; j++)
        {
            if (board[0][j] == board[1][j] && board[1][j] == board[2][j])
                win = true;
        }

       
        if ((board[0][0] == board[1][1] && board[1][1] == board[2][2]) ||
            (board[0][2] == board[1][1] && board[1][1] == board[2][0]))
        {
            win = true;
        }

        
        if (!win)
        {
            if (player == 'X')
                player = 'O';
            else
                player = 'X';
        }
    }

    
    cout << "\nFinal Board:\n";
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << " " << board[i][j];
            if (j < 2) cout << " |";
        }
        cout << endl;
        if (i < 2) cout << "---|---|---\n";
    }

    if (win)
        cout << "Player " << player << " wins!\n";
    else
        cout << "Game is a draw!\n";

    return 0;
}
