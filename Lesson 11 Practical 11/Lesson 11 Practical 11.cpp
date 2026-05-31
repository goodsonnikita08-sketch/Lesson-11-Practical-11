#include <iostream>
#include <Windows.h>

using namespace std;

void FillArray(int* arr, int size);

void ShowArray(int* arr, int size);

int* MergeArrays(int* arr1, int size1, int* arr2, int size2);

int* CommonElements(int* arr1, int size1, int* arr2, int size2, int& newSize);

int* DeleteElements(int* arr, int size, bool deleteEven, int& newSize);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	// Задание 1

	int size1;
	int size2;

	cout << "Задание 1\n";

	cout << "Введите размер первого массива: ";
	cin >> size1;

	cout << "Введите размер второго массива: ";
	cin >> size2;

	int* arr1 = new int[size1];
	int* arr2 = new int[size2];

	cout << "Введите первый массив:\n";
	FillArray(arr1, size1);

	cout << "Введите второй массив:\n";
	FillArray(arr2, size2);

	int* arr3 = MergeArrays(arr1, size1, arr2, size2);

	cout << "Результат:\n";
	ShowArray(arr3, size1 + size2);

	delete[] arr1;
	delete[] arr2;
	delete[] arr3;

	cout << "\n";


	// Задание 2

	cout << "Задание 2\n";

	cout << "Введите размер первого массива: ";
	cin >> size1;

	cout << "Введите размер второго массива: ";
	cin >> size2;

	arr1 = new int[size1];
	arr2 = new int[size2];

	cout << "Введите первый массив:\n";
	FillArray(arr1, size1);

	cout << "Введите второй массив:\n";
	FillArray(arr2, size2);

	int commonSize;

	int* common = CommonElements(arr1, size1, arr2, size2, commonSize);

	cout << "Общие элементы:\n";
	ShowArray(common, commonSize);

	delete[] arr1;
	delete[] arr2;
	delete[] common;

	cout << "\n";


	// Задание 3

	cout << "Задание 3\n";

	int size;

	cout << "Введите размер массива: ";
	cin >> size;

	int* arr = new int[size];

	FillArray(arr, size);

	int choice;

	cout << "1 - удалить четные\n";
	cout << "2 - удалить нечетные\n";
	cin >> choice;

	int newSize;

	int* result;

	if (choice == 1) {
		result = DeleteElements(arr, size, true, newSize);
	}
	else {
		result = DeleteElements(arr, size, false, newSize);
	}

	cout << "Результат:\n";
	ShowArray(result, newSize);

	delete[] arr;
	delete[] result;
}

void FillArray(int* arr, int size) {
	for (int i = 0; i < size; i++) {
		cout << "Введите элемент " << i + 1 << ": ";
		cin >> arr[i];
	}
}

void ShowArray(int* arr, int size) {
	for (int i = 0; i < size; i++) {
		cout << arr[i] << ' ';
	}
	cout << '\n';
}

int* MergeArrays(int* arr1, int size1, int* arr2, int size2) {

	int* arr3 = new int[size1 + size2];

	for (int i = 0; i < size1; i++) {
		arr3[i] = arr1[i];
	}

	for (int i = 0; i < size2; i++) {
		arr3[size1 + i] = arr2[i];
	}

	return arr3;
}

int* CommonElements(int* arr1, int size1, int* arr2, int size2, int& newSize) {

	newSize = 0;

	int* temp = new int[size1];

	for (int i = 0; i < size1; i++) {

		for (int j = 0; j < size2; j++) {

			if (arr1[i] == arr2[j]) {

				bool repeat = false;

				for (int k = 0; k < newSize; k++) {

					if (temp[k] == arr1[i]) {
						repeat = true;
					}
				}

				if (repeat == false) {
					temp[newSize] = arr1[i];
					newSize++;
				}
			}
		}
	}

	int* result = new int[newSize];

	for (int i = 0; i < newSize; i++) {
		result[i] = temp[i];
	}

	delete[] temp;

	return result;
}

int* DeleteElements(int* arr, int size, bool deleteEven, int& newSize) {

	newSize = 0;

	for (int i = 0; i < size; i++) {

		if (deleteEven == true) {

			if (arr[i] % 2 != 0) {
				newSize++;
			}
		}
		else {

			if (arr[i] % 2 == 0) {
				newSize++;
			}
		}
	}

	int* result = new int[newSize];

	int index = 0;

	for (int i = 0; i < size; i++) {

		if (deleteEven == true) {

			if (arr[i] % 2 != 0) {
				result[index] = arr[i];
				index++;
			}
		}
		else {

			if (arr[i] % 2 == 0) {
				result[index] = arr[i];
				index++;
			}
		}
	}

	return result;
}