#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int *board;
int board_size;

void print_solutions(void)
{
	for (int i = 0; i < board_size; i++)
	{
		fprintf(stdout, "%d", board[i]);
		if (i < board_size - 1)
			fprintf(stdout, " ");
	}
	fprintf(stdout, "\n");
}

ft_abs(int x)
{
	if (x < 0)
		return (-x);
	return (x);
}

int is_safe(int col, int row)
{
	for (int i = 0; i < col; i++)
	{
		if (board[i] == row)
			return 0;

		if (abs(board[i] - row) == abs(i - col))
			return 0;
	}
	return 1;
}

void solve(int col)
{
	if (col == board_size)
	{
		print_solutions();
		return ;
	}
	for (int row = 0; row < board_size; row++)
	{
		if (is_safe(col, row))
		{
			board[col] = row;
			solve(col + 1);
		}
	}
}

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		write(1, "\n", 1);
		return 0;
	}
	int n = atoi(argv[1]);
	if (n <= 0 || n == 2 || n == 3)
	{
		write(1, "\n", 1);
		return 0;
	}
	board_size = n;
	board = malloc(n * sizeof(int));
	if (!board)
		return 1;
	
}