
// Game 'Lottery without money' version 1.0.0

// Released into the public domain under CC0

#include <stdio.h>
#include <stdlib.h>

int rnd;
char a;

void random()
{
	rnd = rand() % 3 + 1;
	if (rnd == 1) a = 'A';
	if (rnd == 2) a = 'B';
	if (rnd == 3) a = '!';
}

int main() {
	srand(time(NULL));
	int xp = 0,akt = 1;
	char r[2],b;
	printf("\n PUBLIC DOMAIN SOFTWARE \n");
	printf("\n Game 'Lottery without money' \n");
	printf("\n 1.0.0 \n");
 	printf("\nWARNING: This game is not a real money game!\n");
	do
	{
		printf("\nXP = %d\n",xp);
		printf("\nA / B / ! ?");
		scanf(" %c",&b);
		random();
		r[0] = a;
		random();
		r[1] = a;
		random();
		r[2] = a;
		printf("\n%c %c %c\n",r[0],r[1],r[2]);
		if ((r[0] == b) && (r[1] == b) && (r[2] == b))
		{
			printf("\nWIN!");
			xp ++;
		}
		else if ((r[0] != b) && (r[1] != b) && (r[2] != b))
		{
			if (xp > 0) xp--;
		}
	}
	while (akt != 0);
	return 0;
}