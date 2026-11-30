#include "email.h"
using namespace std;

bool isValidEmail(string email)
{
    if (email.empty())
        return false;

    if (email.find_first_of(" \t\r\n") != string::npos)
        return false;

    size_t at = email.find('@');

    if (at == string::npos || at == 0)
        return false;

    if (email.find('@', at + 1) != string::npos)
        return false;

    size_t dot = email.find('.', at + 1);

    if (dot == string::npos)
        return false;

    if (dot == at + 1 || dot == email.length() - 1)
        return false;

    return true;
}