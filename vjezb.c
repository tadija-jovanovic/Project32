#include<stdio.h>
int main() {
	int N, suma;
	printf("Unesite broj N: \d ");
	scanf_s("%d", &N);
	suma = 0;
	while (N > 0) {
		suma = suma + (N % 10);
		N = N / 10;
	}
	printf("Suma cifara unetog broja je: %d\n", suma);
	{
		return 0;

	}
}