#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <string.h>

#define ROWS 6
#define COLS 7

#define EMPTY 0
#define CROSSES 1
#define CIRCLE 2

void InitialiseRoom(int room[ROWS][COLS]);
void PrintRoom(int room[ROWS][COLS]);
void MakeMoveCross(int room[ROWS][COLS], char move);
void MakeMoveCircle(int room[ROWS][COLS], char move);
int CheckGameOver(int room[ROWS][COLS]);

void InitialiseRoom(int room[ROWS][COLS])
{
	int i = 0, j = 0;
	for (i = 0; i < COLS; i++) {
		for (j = 0; j < ROWS; j++) {
			room[ROWS][COLS] = '.';
		}
	}
}

void PrintRoom(int room[ROWS][COLS])
{
	int i = 0, j = 0;
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			if (room[i][j] == EMPTY) {
				printf(".");
				printf("   ");
			}
			else if (room[i][j] == CIRCLE) {
				printf("O");
				printf("   ");
			}
			else if (room[i][j] == CROSSES) {
				printf("X");
				printf("   ");
			}
		}
		printf("\n\n");
	}
}

void MakeMoveCross(int room[ROWS][COLS], char move)
{
	int i = 0;
	if (move == '1') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][0] == EMPTY) {
				room[i][0] = CROSSES;
				break;
			}
		}
	}
	else if (move == '2') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][1] == EMPTY) {
				room[i][1] = CROSSES;
				break;
			}
		}
	}
	else if (move == '3') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][2] == EMPTY) {
				room[i][2] = CROSSES;
				break;
			}
		}
	}
	else if (move == '4') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][3] == EMPTY) {
				room[i][3] = CROSSES;
				break;
			}
		}
	}
	else if (move == '5') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][4] == EMPTY) {
				room[i][4] = CROSSES;
				break;
			}
		}
	}
	else if (move == '6') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][5] == EMPTY) {
				room[i][5] = CROSSES;
				break;
			}
		}
	}
	else if (move == '7') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][6] == EMPTY) {
				room[i][6] = CROSSES;
				break;
			}
		}
	}
}

void MakeMoveCircle(int room[ROWS][COLS], char move)
{
	int i = 0;

	if (move == '1') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][0] == EMPTY) {
				room[i][0] = CIRCLE;
				break;
			}
		}
	}
	else if (move == '2') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][1] == EMPTY) {
				room[i][1] = CIRCLE;
				break;
			}
		}
	}
	else if (move == '3') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][2] == EMPTY) {
				room[i][2] = CIRCLE;
				break;
			}
		}
	}
	else if (move == '4') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][3] == EMPTY) {
				room[i][3] = CIRCLE;
				break;
			}
		}
	}
	else if (move == '5') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][4] == EMPTY) {
				room[i][4] = CIRCLE;
				break;
			}
		}
	}
	else if (move == '6') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][5] == EMPTY) {
				room[i][5] = CIRCLE;
				break;
				
			}
		}
	}
	else if (move == '7') {
		for (i = ROWS; i >= 0; i--) {
			if (room[i][6] == EMPTY) {
				room[i][6] = CIRCLE;
				break;
			}
		}
	}
}

int CheckGameOver(int room[ROWS][COLS]) {
	int i = 0, j = 0;
	//Checking horizontal win
	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS - 3; j++) {
			if (room[i][j] == CROSSES && room[i][j + 1] == CROSSES && room[i][j + 2] == CROSSES && room[i][j + 3] == CROSSES) {
				return 1;
			}
			else if (room[i][j] == CIRCLE && room[i][j + 1] == CIRCLE && room[i][j + 2] == CIRCLE && room[i][j + 3] == CIRCLE) {
				return 2;
			}
		}
	}
	//Checking vertical win
	for (i = 0; i < COLS - 3; i++) {
		for (j = 0; j < ROWS; j++) {
			if (room[i][j] == CROSSES && room[i + 1][j] == CROSSES && room[i + 2][j] == CROSSES && room[i + 3][j] == CROSSES) {
				return 1;
			}
			else if (room[i][j] == CIRCLE && room[i + 1][j] == CIRCLE && room[i + 2][j] == CIRCLE && room[i + 3][j] == CIRCLE) {
				return 2;
			}
		}
	}
	//Checking for diagonal win (Bottom left to Top right)
	for (i = COLS; i >= 3; i--) {
		for (j = 0; j <= ROWS - 3 ; j++) {
			if (room[i][j] == CROSSES && room[i - 1][j + 1] == CROSSES && room[i - 2][j + 2] == CROSSES && room[i - 3][j + 3] == CROSSES) {
				return 1;
			}
			else if (room[i][j] == CIRCLE && room[i - 1][j + 1] == CIRCLE && room[i - 2][j + 2] == CIRCLE && room[i - 3][j + 3] == CIRCLE) {
				return 2;
			}
		}
	}	
	//Checking for diagonal win (Top left to Bottom right)
	for (i = 0; i <= COLS - 3; i++) {
		for (j = 0; j <= ROWS - 3; j++) {
			if (room[i][j] == CROSSES && room[i + 1][j + 1] == CROSSES && room[i + 2][j + 2] == CROSSES && room[i + 3][j + 3] == CROSSES) {
				return 1;
			}
			else if (room[i][j] == CIRCLE && room[i + 1][j + 1] == CIRCLE && room[i + 2][j + 2] == CIRCLE && room[i + 3][j + 3] == CIRCLE) {
				return 2;
			}
		}
	}
	return 0;
}

char GetMoveCross(void)
{
	char move;
	printf("\nPlayer 1 enter move: ");
	scanf("%c", &move);
	// Ignore any characters that are invalid
	while ((move != '1') && (move != '2') && (move != '3') && (move != '4') && (move != '5') && (move != '6') && (move != '7')) {
		scanf("%c", &move);
	}
	return move;
}

char GetMoveCircle(void)
{
	char move;
	printf("\nPlayer 2 enter move: ");
	scanf("%c", &move);
	// Ignore any characters that are invalid
	while ((move != '1') && (move != '2') && (move != '3') && (move != '4') && (move != '5') && (move != '6') && (move != '7')) {
		scanf("%c", &move);
	}
	return move;
}

int main(void)
{
	int room[ROWS][COLS] = {0};

	printf("GAME PROJECT:\n");
	printf(" ____													   __\n");
	printf("| ___|  _____   _       _       _____   ____     _         /  |\n");
	printf("| |    |  _  | | |___  | |___  |  _  | | ___|  _| |_      /   |\n");
	printf("| |    | | | | |  _  | |  _  | | |_| | | |    |_   _|    / /| |\n");
	printf("| |    | | | | | | | | | | | | |  ___| | |      | |     / /_| |_\n");
	printf("| |__  | |_| | | | | | | | | | | |___  | |__    | |    |____   _|\n");
	printf("|____| |_____| |_| |_| |_| |_| |_____| |____|   \\_\\         |_|\n");
	printf("\nInstructions:\nEnter the number you would like your counter to drop into.");
	printf("\nThe first player to get 4 in a row wins.\nGood Luck!\n");
	printf("\n1   2   3   4   5   6   7\n");
	InitialiseRoom(room);
	PrintRoom(room);

	while (!CheckGameOver(room)) {
		MakeMoveCross(room, GetMoveCross()); 
		PrintRoom(room);
		if (!CheckGameOver(room)) {
			MakeMoveCircle(room, GetMoveCircle());
		}
		PrintRoom(room);
	}

	if (CheckGameOver(room) == 1) {
		printf("\n\nCONGRATULATIONS PLAYER 1 WON!\n");
	}
	if (CheckGameOver(room) == 2) {
		printf("\n\nCONGRATULATIONS PLAYER 2 WON!\n");
	}

	return 0;
}