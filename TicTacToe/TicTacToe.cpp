// TicTacToe.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <stdlib.h> 


using namespace std;
bool checkWin(char board[3][3], int row, int col, char player) {
    // Проверка строки
    bool rowWin = true;
    for (int c = 0; c < 3; ++c) {
        if (board[row][c] != player) {
            rowWin = false;
            break;
        }
    }
    if (rowWin) return true;

    // Проверка столбца
    bool colWin = true;
    for (int r = 0; r < 3; ++r) {
        if (board[r][col] != player) {
            colWin = false;
            break;
        }
    }
    return colWin;
}


int main()
{
    int move = 9;
    int row = 0;
    int column = 0;
    char gamer_name = 'X';
    bool gameOver = false;
    char field[3][3] = { {'_', '_', '_'},
                         {'_', '_', '_'},
                         {'_', '_', '_'} };
    cout << " Welcome \n First X\n";

    while (gameOver == false )
    {
        for (size_t i = 0; i < 3; i++)
        {
            for (size_t j = 0; j < 3; j++)
            {
                cout << field[i][j] << " ";
            }
            cout << " \n";
        }
        cout << "\n Input your nove format x,y: ";
        cin >> row  >> column ;
        system("cls");
        if(row >= 1 && row <= 3 && column >= 1 && column <= 3) 
        {

            if (field[row-1][column-1] == '_')
            {

                field[row-1][column-1] = gamer_name;
                if (checkWin(field, row-1, column-1, gamer_name)) {
                    cout << "Player  " << gamer_name << " Win!\n";
                    gameOver = true;
                }
                if (gamer_name == 'X')
                    gamer_name = 'O';
                else
                    gamer_name = 'X';


            }
            else {
                cout << "incorrect move";
            }

        }
        else
        {
            cout << "incorrect move";
        }
    }



}
