#include <iostream>
#include <string>
using namespace std;

class LibraryBook
{
private:
    int bookId;
    string bookTitle, authorName;
    int numberOfCopies;
    float price;

    static int count;

public:

    // Default Constructor
    LibraryBook()
    {
        bookId = 0;
        numberOfCopies = 0;
        price = 0;
    }

    // Parameterized Constructor
    LibraryBook(int id, string title, string author, int copies, float p)
    {
        bookId = id;
        bookTitle = title;
        authorName = author;
        numberOfCopies = copies;
        price = p;
    }

    // Copy Constructor
    LibraryBook(LibraryBook &b)
    {
        bookId = b.bookId;
        bookTitle = b.bookTitle;
        authorName = b.authorName;
        numberOfCopies = b.numberOfCopies;
        price = b.price;
    }

    // Input
    void input()
    {
        cout << "Enter Book ID: ";
        cin >> bookId;

        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, bookTitle);

        cout << "Enter Author Name: ";
        getline(cin, authorName);

        cout << "Enter Copies: ";
        cin >> numberOfCopies;

        cout << "Enter Price: ";
        cin >> price;

        count++;
    }

    // Display
    void display();

    // Pointer
    float* getPrice()
    {
        return &price;
    }

    // Reference
    void update(int &c)
    {
        numberOfCopies = c;
    }

    // Title Length
    void length()
    {
        cout << "Title Length: " << bookTitle.length() << endl;
    }

    float total()
    {
        return numberOfCopies * price;
    }

    static void showCount()
    {
        cout << "Total Records: " << count << endl;
    }
};

// Static Member
int LibraryBook::count = 0;

// Function Outside Class
void LibraryBook::display()
{
    cout << "\nBook ID: " << bookId;
    cout << "\nTitle: " << bookTitle;
    cout << "\nAuthor: " << authorName;
    cout << "\nCopies: " << numberOfCopies;
    cout << "\nPrice: " << price << endl;
}

int main()
{
    // Array of Objects
    LibraryBook b[3];

    for(int i = 0; i < 3; i++)
    {
        cout << "\nEnter Book " << i + 1 << endl;
        b[i].input();
    }

    // Display Details
    float sum = 0;

    for(int i = 0; i < 3; i++)
    {
        b[i].display();
        sum = sum + b[i].total();
    }

    // Total Value
    cout << "\nTotal Value: " << sum << endl;

    // Pointer
    float *p = b[0].getPrice();
    cout << "Price using Pointer: " << *p << endl;

    // Reference
    int c;
    cout << "Enter New Copies: ";
    cin >> c;

    b[0].update(c);

    cout << "Updated Copies: " << c << endl;

    // Copy Constructor
    LibraryBook b2(b[0]);
    cout << "\nCopied Book:";
    b2.display();

    // String Length
    b[0].length();

    // Static Count
    LibraryBook::showCount();

    return 0;
}


