#include <iostream>
using namespace std;

class Queue {
private:
	string names[100];
	int front;
	int rear;
public:
	Queue() {
		front = 0;
		rear = -1;
	}
	bool is_full() {
		if (rear == 99)
			return true;
		else
			return false;
	}
	void enqueue(string name) {
		if (is_full()) {
			cout << "Waiting list is filled\n";
			return;
		}
		rear++;
		names[rear] = name;
	}
	bool is_empty() {
		if (front > rear)
			return true;
		else
			return false;
	}
	string dequeue() {
		if (is_empty()) {
			cout << "No customers waiting\n";
			return "";
		}
		cout << "Now serving: " << names[front++] << '\n';
		return "";
		
	}

	void show() {
		if (is_empty()) {
			cout << "No customers waiting\n";
			return;
		}
		for (int i = front; i <= rear; i++) {
			int ticket_no = i + 1;
			cout << names[i] << " with ticket number "<< ticket_no << '\n';
		}
	}

};


int main() {
	int option;
	string name;
	Queue q;
	while (true) {
		cout << "========================\n";
		cout << "Choose an option\n";
		cout << "1) New customer\n";
		cout << "2) Serve next\n";
		cout << "3) Show line\n";
		cout << "4) Exit\n";
		cin >> option;
		switch (option) {
		case 1:
			cout << "Enter Your name: \n";
			cin>> name;
			q.enqueue(name);
			break;
		case 2:
			q.dequeue();
			break;
		case 3:
			q.show();
			break;
		case 4:
			cout << "See You Soon\n";
			return 0;
		default:
			cout << "Invalid Option\n";

		}
	}



	return 0;
}