#include<iostream>
using namespace std;
bool drawcheck(char board[3][3], int n, int m)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			if (board[i][j] == '0')
			{
				return  false;

			}


		}
	}
	return true;

}

bool wincheck( char board[3][3],int m,int n,int current_player)
{
     // for rows checking win 
	for (int i = 0; i < m; i++)
	{
		if (board[i][0] == board[i][1] && board[i][0] == board[i][2] && board[i][0] != '0')
		{
			return true;
			
		}
	}
	//for checking columns wins
	for (int j = 0; j < n; j++)
	{
		if (board[0][j] == board[1][j]&& board[0][j] == board[2][j] && board[0][j] != '0')
		{
			return true;
			
		}
		
	}
	//for diaogonals
	if (board[0][0] == board[1][1] && board[0][0] == board[2][2] && board[0][0] != '0')
	{
		return true;
	}
	else if (board[0][2] == board[1][1] && board[0][2] == board[2][0] && board[0][2] != '0')
	{
		return true;
	}
	return false;
}
bool turnandupdate(char board[3][3], int rows, int columns,int &current_player)
{
	if (board[rows][columns] =='0' && current_player == 1)
	{
		board[rows][columns] = 'X';
		current_player = 2;
		return true;
	 }
	else if (board[rows][columns] =='0' && current_player == 2)
	{
		board[rows][columns] = 'O';
		current_player = 1;
		return true;
	}
	else
	{
		cout << "the box is alreadyy filled" << endl;
		return false;
	}
	
}
int main()
{
	char board[3][3] = { {'0','0','0'},
		                 {'0','0','0' },
		                 {'0','0','0'} };
	int choice;
	int player1 = 1;
	int player2 = 2;

	cout << "TICK CROSS GAME\n\n" << endl;
	cout << "player 1[X] and player 2[O]\n\n" << endl;
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cout << board[i][j]<<"         ";
		}
		cout << endl;
	}
	int current_player = player1;
	do {
		if (current_player == 1)
		{
			cout << "\nplayer 1 turn [X]" << endl;

		}
		else
		{
			cout << "\nplayer 2 turn [o]" << endl;

		}
		cout << "choose a box from 1 to 9" << endl;
		cin >> choice;
		int rows, columns;
		switch (choice)
		{
		case 1:
			rows = 0, columns = 0;
			turnandupdate(board, rows, columns, current_player);
			break;
		case 2:
			rows = 0, columns = 1;
			turnandupdate(board, rows, columns, current_player);
			break;
		case 3:
			rows = 0, columns = 2;
			turnandupdate(board, rows, columns, current_player);
			break;
		case 4:
			rows = 1, columns = 0;
			turnandupdate(board, rows, columns, current_player);
			break;
		case 5:
			rows = 1, columns = 1;
			turnandupdate(board, rows, columns, current_player);
			break;
		case 6:
			rows = 1, columns = 2;
			turnandupdate(board, rows, columns, current_player);
			break;
		case 7:
			rows = 2, columns = 0;
			turnandupdate(board, rows, columns, current_player);
			break;
		case 8:
			rows = 2, columns = 1;
			turnandupdate(board, rows, columns, current_player);
			break;
		case 9:
			rows = 2, columns = 2;
			turnandupdate(board, rows, columns, current_player);
			break;
		default:
			cout << "invalid selection plz try again" << endl;
			cin >> choice;
			break;

		}
		//printing the board
		for (int i = 0; i <= 2; i++)
		{
			cout << endl;
			for (int j = 0; j <= 2; j++)
			{
				cout << board[i][j] << "           ";
			}
		}
		//now checking the win case 
		if (wincheck(board, 3, 3, current_player))
		{
			if (current_player == 2)
			{
				cout << "\nplayer 1 winss !! congratulationss :)" << endl;
				break;
			}
			else
			{
				cout << "\nplayer 2 winsss!!congratukations :)" << endl;
				break;
			}
		}
		else if (drawcheck(board, 3, 3))
		{
			cout << "the match is ended in a draw obody wim :)" << endl;
		}
		

	} while (true);
}
	