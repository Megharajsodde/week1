#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool is_valid(string str)
{
    stack<char> st;

    for (int i = 0; i < str.size(); i++)
    {
        if (str[i] == '(' || str[i] == '[' || str[i] == '{')
        {
            st.push(str[i]);
        }
        else
        {
            if (st.empty())
            {
                return false;
            }

            if (
                (st.top() == '(' && str[i] == ')') ||
                (st.top() == '[' && str[i] == ']') ||
                (st.top() == '{' && str[i] == '}')
            )
            {
                st.pop();
            }
            else
            {
                return false;
            }
        }
    }
    return st.empty();
}

int main()
{
    string s;
    cout << "Enter your string:" << endl;
    cin >> s;

    if (is_valid(s))
        cout << "Valid parenthesis" << endl;
    else
        cout << "Not valid parenthesis" << endl;

    return 0;
}
