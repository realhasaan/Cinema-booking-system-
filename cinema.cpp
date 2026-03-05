#include <iostream>
using namespace std;

int main() {
    int choice;
    do {
        cout << " Welcome to Cineplex" << endl;
        cout << "How can we Entertain you today?" << endl;
        cout << " Today's Shows: " << endl;
        cout << "  1. Batman The Dark Knight Rises" << endl;
        cout << "  2. The Legend Of Maula Jutt " << endl;
        cout << "  3. Kung Fu Panda 4 " << endl;
        cout << "  4. Exit" << endl;

        cout << " Sir! Which movie do you want to watch?" << " ";
        cin >> choice;
        cout << endl;
        if (choice == 1 || choice == 2 || choice == 3 || choice == 4) {
            break;
        }
        else {
            cout << "Invalid choice! Please select a valid movie (1-4)." << endl;
        }
    } while (true);


    if (choice == 1) {
        int seats;
        const int ticket = 50;
        int total_bill;
        cout << "Indeed Batman is a great choice!" << endl;
        cout << endl;
        cout << "How many seats do you want to book (50$ per ticket): ";
        cin >> seats;

        int row, col;
        char arr[5][5] = {
            {'O', 'O', 'O', 'O', 'X'},
            {'O', 'O', 'X', 'O', 'O'},
            {'O', 'O', 'O', 'X', 'O'},
            {'O', 'X', 'O', 'O', 'O'},
            {'O', 'O', 'O', 'X', 'O'}
        };

        cout << "This is our Hall Capacity:" << endl;
        cout << "   1  2  3  4  5  (Columns)" << endl;

        for (int i = 0; i < 5; i++) {
            cout << i + 1 << "  ";
            for (int j = 0; j < 5; j++) {

                if (arr[i][j] == 'X') {
                    cout << "\033[31m" << arr[i][j] << "  \033[0m";
                }
                else {
                    cout << arr[i][j] << "  ";
                }
            }
            cout << endl;
        }
        cout << endl;

        for (int i = 1; i <= seats; ) {


            do {
                cout << "Enter row number (1-5): ";
                cin >> row;
                cout << "Enter column number (1-5): ";
                cin >> col;


                if (row < 1 || row > 5 || col < 1 || col > 5) {
                    cout << "Invalid seat selection! Please choose a row and column between 1 and 5." << endl;
                }
                else if (arr[row - 1][col - 1] == 'X') {

                    cout << "Sorry, this seat is already booked! Try another." << endl;
                }
                else {

                    arr[row - 1][col - 1] = 'X';
                    cout << "Seat booked successfully!" << endl;
                    i++;
                    break;
                }
            } while (true);
        }


        cout << endl;
        cout << "Updated Hall Capacity:" << endl;
        cout << "   1  2  3  4  5  (Columns)" << endl;
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << "  ";
            for (int j = 0; j < 5; j++) {

                if (arr[i][j] == 'X') {
                    cout << "\033[31m" << arr[i][j] << "  \033[0m";
                }
                else {
                    cout << arr[i][j] << "  ";
                }
            }
            cout << endl;
        }
        total_bill = seats * ticket;
        cout << " Your total bill is: " << total_bill << "$.";
        cout << endl;
    }
    else if (choice == 2) {
        int seats;
        const int ticket = 40;
        int total_bill;
        cout << "Maula Jatt is a treat to watch!" << endl;
        cout << endl;
        cout << "How many seats do you want to book (40$ per ticket): ";
        cin >> seats;

        int row, col;
        char arr[5][5] = {
            {'O', 'O', 'X', 'O', 'O'},
            {'O', 'O', 'X', 'O', 'O'},
            {'X', 'X', 'O', 'O', 'O'},
            {'O', 'X', 'O', 'X', 'O'},
            {'X', 'O', 'O', 'X', 'X'}
        };

        cout << "This is our Hall Capacity:" << endl;
        cout << "   1  2  3  4  5  (Columns)" << endl;

        for (int i = 0; i < 5; i++) {
            cout << i + 1 << "  ";
            for (int j = 0; j < 5; j++) {

                if (arr[i][j] == 'X') {
                    cout << "\033[32m" << arr[i][j] << "  \033[0m";
                }
                else {
                    cout << arr[i][j] << "  ";
                }
            }
            cout << endl;
        }
        cout << endl;
        for (int i = 1; i <= seats; ) {
            do {
                cout << "Enter row number (1-5): ";
                cin >> row;
                cout << "Enter column number (1-5): ";
                cin >> col;


                if (row < 1 || row > 5 || col < 1 || col > 5) {
                    cout << "Invalid seat selection! Please choose a row and column between 1 and 5." << endl;
                }
                else if (arr[row - 1][col - 1] == 'X') {

                    cout << "Sorry, this seat is already booked! Try another." << endl;
                }
                else {

                    arr[row - 1][col - 1] = 'X';
                    cout << "Seat booked successfully!" << endl;
                    i++;
                    break;
                }
            } while (true);
        }


        cout << endl;
        cout << "Updated Hall Capacity:" << endl;
        cout << "   1  2  3  4  5  (Columns)" << endl;
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << "  ";
            for (int j = 0; j < 5; j++) {

                if (arr[i][j] == 'X') {
                    cout << "\033[32m" << arr[i][j] << "  \033[0m";
                }
                else {
                    cout << arr[i][j] << "  ";
                }
            }
            cout << endl;
        }
        total_bill = seats * ticket;
        cout << " Your total bill is: " << total_bill << "$.";
        cout << endl;
    }

    else if (choice == 3) {
        int seats;
        const int ticket = 55;
        int total_bill;
        cout << "Ah! Kung Fu Panda. Getting ready for some crazy action!" << endl;
        cout << endl;
        cout << "How many seats do you want to book (55$ per ticket): ";
        cin >> seats;


        int row, col;
        char arr[5][5] = {
            {'O', 'O', 'X', 'X', 'O'},
            {'X', 'O', 'X', 'O', 'O'},
            {'X', 'X', 'O', 'O', 'O'},
            {'O', 'X', 'O', 'X', 'O'},
            {'X', 'X', 'O', 'X', 'X'}
        };

        cout << "This is our Hall Capacity:" << endl;
        cout << "   1  2  3  4  5  (Columns)" << endl;

        for (int i = 0; i < 5; i++) {
            cout << i + 1 << "  ";
            for (int j = 0; j < 5; j++) {

                if (arr[i][j] == 'X') {
                    cout << "\033[34m" << arr[i][j] << "  \033[0m";
                }
                else {
                    cout << arr[i][j] << "  ";
                }
            }
            cout << endl;
        }
        cout << endl;
        for (int i = 1; i <= seats; ) {
            do {
                cout << "Enter row number (1-5): ";
                cin >> row;
                cout << "Enter column number (1-5): ";
                cin >> col;


                if (row < 1 || row > 5 || col < 1 || col > 5) {
                    cout << "Invalid seat selection! Please choose a row and column between 1 and 5." << endl;
                }
                else if (arr[row - 1][col - 1] == 'X') {

                    cout << "Sorry, this seat is already booked! Try another." << endl;
                }
                else {

                    arr[row - 1][col - 1] = 'X';
                    cout << "Seat booked successfully!" << endl;
                    i++;
                    break;
                }
            } while (true);
        }


        cout << endl;
        cout << "Updated Hall Capacity:" << endl;
        cout << "   1  2  3  4  5  (Columns)" << endl;
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << "  ";
            for (int j = 0; j < 5; j++) {

                if (arr[i][j] == 'X') {
                    cout << "\033[34m" << arr[i][j] << "  \033[0m";
                }
                else {
                    cout << arr[i][j] << "  ";
                }
            }
            cout << endl;
        }
        total_bill = seats * ticket;
        cout << " Your total bill is: " << total_bill << "$.";
        cout << endl;
    }
    else if (choice == 4) {
        cout << " Thankyou for visiting cineplex";

    }
}