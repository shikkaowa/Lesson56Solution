#include "logic.h"
#include "main.h"
int main() {
	int matrix[DEFAULT_SIZE][DEFAULT_SIZE];
	int n;
	int m;

	cout << "Input size of the square matrix:";
	cin >> n >> m;

	init(matrix, n, m, 0, 10);
	cout << "Matrix:" << endl;
	cout << convert_to_string(matrix, n, m) << endl;

	int sum = sum_main_elements(matrix, n);
	cout << "The sum of main diogonale elements is: " << sum << endl;

	int sum1 = sum_additional_elements(matrix, n);
	cout << "The sum of additional elements is: " << sum1<< endl;

	int sum2 = sum_bound_elements(matrix, n);
	cout << "The sum of bound elements is: " << sum2 << endl;

	return 0;
}