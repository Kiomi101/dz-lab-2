#include <stdio.h>
#include <locale.h>
 

void main()
{
	setlocale(LC_CTYPE, "RUS");
	int L = 3; //ширина ткани в см
	int S = 15; //площадь паруса в м2
	int X = 5;//цена за метр ткани шириной L

	printf("Грей заплатит %f\n ", S / (L / 100.) * X);
}