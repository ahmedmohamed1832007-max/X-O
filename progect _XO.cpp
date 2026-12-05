// progect _XO.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

void displayboard(char board[3][3])
{
    cout <<" 1   2   3"<<endl;
    for (int i = 0;i < 3;i++)
    {
       cout << i + 1;
        
        
        for (int j = 0;j < 3;j++)
        {
            cout << "  " << board[i][j];
            if (j < 2)
                cout << "|";
        }
        cout << endl;
        
        if (i < 2)
        {
            cout << "-----------"<<endl;
        }
        
        
    }
   

}
bool fullboard(char board[3][3])
{
    for(int i=0;i<3;i++)
    { 
        for (int j = 0;j < 3;j++)
        {
            if (board[i][j] == ' ')
            {
                return false;
            }
 
               
        }
        

    }
    return true;
}
bool thewinner(char board[3][3],char player)
{
    if ((board[0][0]== player && board[0][1]== player && board[0][2] == player) ||
    ( board[1][0]== player && board[1][1]== player && board[1][2] == player)
        ||( board[2][0]== player &&  board[2][1]== player && board[2][2] == player)
        ||( board[2][0]== player && board[2][1]== player && board[2][2] == player)
        || (board[0][2]== player && board[1][1]== player && board[2][0] == player )||
        (board[0][0]== player && board[1][1]== player && board[2][2] == player) ||
        (board[0][0]== player && board[1][0]== player && board[2][0] == player) ||
        (board[0][1]== player && board[1][1]== player && board[2][1] == player)
        ||( board[0][2]== player && board[1][2]== player && board[2][2] == player))
       
        return true;




    //if ((board[0][0] && board[0][1] && board[0][2]) == 'x' ||
    //    (board[1][0] && board[1][1] && board[1][2]) == 'x'
    //    ||( board[2][0] && board[2][1] && board[2][2] )== 'x'
    //    || (board[0][2] && board[1][1] && board[2][0]) == 'x' ||
    //    (board[0][0] && board[1][1] && board[2][2]) == 'x' ||
    //    (board[0][0] && board[1][0] && board[2][0] )== 'x' ||
    //   ( board[0][1] && board[1][1] && board[2][1] )== 'x'
    //    || (board[0][2] && board[1][2] && board[2][2]) == 'x')
    //{
    //   
    //    return true;
    //}
    //
    
    return false;
}







int main()
{
    char player = 'o';

    char board[3][3] =
    {

    { ' ', ' ', ' ' },
    { ' ', ' ', ' ' },
    { ' ', ' ', ' ' }
    };

   
        
    while (true)
    {
        displayboard(board);
        int row; int col;
        cout << "the player is : " << player<<endl;
        cout << "enter the row : ";
            cin >> row;
            cout << "enter the col : ";
            cin >> col;
            row--;
            col--;

            
                

               
                if (row < 0 || row>2 || col < 0 || col>2)
                {
                    cout << "try agin \n";
                        continue;
               }
           
                board[row][col] = player;
         
            if (thewinner(board,player))
            {
                displayboard(board);
                cout << "the winner is : " << player << endl;
                break;
            }
            if (fullboard(board))
            {
                displayboard(board);
                break;
            }


            if (player == 'o')
            {

                player = 'x';
            }
            else if (player == 'x')
            {
                player = 'o';
            }
          
           
    }

   
}
