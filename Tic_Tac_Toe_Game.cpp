
#include <iostream>
#include <cstdlib>

using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

char turn = 'X';
bool draw = false;

// Display game board
void display_board()
{
    //system("cls");

    cout << "\n\n\tTIC TAC TOE GAME\n\n";
    cout << "\tPlayer 1 [X]\n";
    cout << "\tPlayer 2 [O]\n\n";

    cout << "\t     |     |     \n";
    cout << "\t  " << board[0][0] << "  |  "
         << board[0][1] << "  |  " << board[0][2] << "\n";
    cout << "\t_____|_____|_____\n";

    cout << "\t     |     |     \n";
    cout << "\t  " << board[1][0] << "  |  "
         << board[1][1] << "  |  " << board[1][2] << "\n";
    cout << "\t_____|_____|_____\n";

    cout << "\t     |     |     \n";
    cout << "\t  " << board[2][0] << "  |  "
         << board[2][1] << "  |  " << board[2][2] << "\n";
    cout << "\t     |     |     \n";
}

// Take player input
void player_turn()
{
    int choice;
    int row, column;

    cout << "\nPlayer " << (turn == 'X' ? "1 [X]" : "2 [O]")
         << ", enter position (1-9): ";

    if (!(cin >> choice))
    {
        
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input! Enter a number from 1 to 9.\n";
        return;
    }

    if (choice < 1 || choice > 9)
    {
        cout << "Invalid choice! Try again.\n";
        return;
    }



    row = (choice - 1) / 3;
    column = (choice - 1) % 3;

    if (board[row][column] == 'X' ||
        board[row][column] == 'O')
    {
        cout << "This box is already filled! Try again.\n";
        return;
    }

    // Place X or O
    board[row][column] = turn;

    // Change turn
    if (turn == 'X')
        turn = 'O';
    else
        turn = 'X';
}

// Check winner or draw
bool gameover()
{
    // Check all rows
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
        {
            return false;
        }
    }

    // Check all columns
    for (int i = 0; i < 3; i++)
    {
        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
        {
            return false;
        }
    }

    // Check diagonal: top-left to bottom-right
    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
    {
        return false;
    }

    // Check diagonal: top-right to bottom-left
    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
    {
        return false;
    }


    // Check whether any empty box remains
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] != 'X' &&
                board[i][j] != 'O')
            {
                return true;
            }
        }
    }

    // Board is full and nobody won
    draw = true;
    return false;
}

int main()
{
    while (true)
    {
        display_board();

        // Retry invalid input or an occupied box
        char previousTurn = turn;
        player_turn();

        if (turn == previousTurn)
            continue;

        // Check result immediately after a valid move
        if (!gameover())
            break;
    }

    display_board();

    if (draw)
    {
        cout << "\nGAME DRAW!\n";
    }
    else if (turn == 'O')
    {
        cout << "\nPLAYER 1 [X] WINS! CONGRATULATIONS!\n";
    }
    else
    {
        cout << "\nPLAYER 2 [O] WINS! CONGRATULATIONS!\n";
    }

    cout << "\n";
    system("pause");
    return 0;
}
Created by Antima Dubey
