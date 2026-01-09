#include <iostream>    

using namespace std;

int main() {

	string arr[] = { "Money", "Nothing" };
	int choice;
	cout << "Enter(1/2): ";
	cin >> choice;

	string result = "Wrong choice!";

	for (int i = 0; i < 2; i++) {
		if (choice == i + 1) {
			result = arr[i];
			break;
		}
	}

	cout << "You take " << result << endl;

	return 0;
}