#include "logic.h"
int sum_main_elements(int matrix[DEFAULT_SIZE][DEFAULT_SIZE], int n) {
	int sum = 0;

	for (int i = 0; i < n; i++) {
		sum += matrix[i][i];
	}
	return sum;
}
int sum_additional_elements(int matrix[DEFAULT_SIZE][DEFAULT_SIZE], int n) {
	int sum = 0;

	for (int i = 0; i < n; i++) {
		sum += matrix[i][n -1 -i];
	}
	return sum;
}

int sum_bound_elements(int matrix[DEFAULT_SIZE][DEFAULT_SIZE], int n) {
	int sum = 0;

	for (int i = 0; i < n; i++) {
		sum += matrix[0][i];
		sum += matrix[n - 1][i];
		sum += matrix[i][0];
		sum += matrix[i][n-1];
	}

	return sum;
}

