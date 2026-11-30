#include <iostream>
#include <string>
#include "email.h"
using namespace std;

int failed = 0;

void test(string email, bool expected)
{
    if (isValidEmail(email) == expected)
    {
        cout << "PASS: " << email << endl;
    }
    else
    {
        cout << "FAIL: " << email << endl;
        failed++;
    }
}

int main()
{
    test("user@gmail.com", true);
    test("user.com", false);
    test("user@gmail", false);
    test("", false);
    test("user@@gmail.com", false);
    test("user @gmail.com", false);
    test("@gmail.com", false);
    test("user@yahoo.com", true);

    cout << "Failed tests: " << failed << endl;

    return failed == 0 ? 0 : 1;
}