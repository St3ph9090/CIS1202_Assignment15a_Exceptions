// Stephen Caldwell 
// CSC 1202.502.C++ Software Dev 
// December 7, 2026
Programming Assignment 15a - Exceptions






#include<iostream> 

using namespace std; 

// Defines exceptions for invalid characters and ranges.

class invalidCharacterException {};

class invalidRangeException {};

char character(char start, int offset);

int main() { 

    // Tests valid and invalid character offsets.
    try { 
        cout << "character('a', 1): ";
        cout << character('a', 1) << endl;
    }
    catch(invalidCharacterException) { 
        cout << "Invalid character exception" << endl;
    }
    catch(invalidRangeException) { 
        cout << "Invalid range exception" << endl;
    }

    try { 
        cout << "character('A', 32): ";
        cout << character('A', 32) << endl;
    }
    catch(invalidCharacterException) { 
        cout << "Invalid character exception" << endl;
    }
    catch(invalidRangeException) { 
        cout << "Invalid range exception" << endl;
    }

    try { 
        cout << "character('Z', -1): ";
        cout << character('Z', -1) << endl;
    }
    catch(invalidCharacterException) { 
        cout << "Invalid character exception" << endl;
    }
    catch(invalidRangeException) { 
        cout << "Invalid range exception" << endl;
    }

    try { 
        cout << "character('?', 5): ";
        cout << character('?', 5) << endl;
    }
    catch(invalidCharacterException) { 
        cout << "Invalid charachter exception" << endl;
    }
    catch(invalidRangeException) { 
        cout << "Invalid range exception" << endl;
    }

    try { 
        cout << "character('a', -1): ";
        cout << character('a', -1) << endl;
    }
    catch(invalidCharacterException) { 
        cout << "Invalid character exception" << endl;
    }
    catch(invalidRangeException) { 
        cout << "Invalid range exception" << endl;
    }

    return 0;

}

char character(char start, int offset) { 
    // Checks if the starting character is a letter.
    if(!((start >= 'A' && start <= 'Z') || (start >= 'a' && start <= 'z'))) { 

        throw invalidCharacterException();
    }
    // Calculates the target character using the offset.
    long long target = static_cast<long long>(start) + offset;

    // Ensures the target remains within the original letter range.
    if(start >= 'A' && start <= 'Z') { 
        if(target < 'A' || target > 'Z') { 
            throw invalidRangeException();
        }
    }
    else { 
        if(target < 'a' || target > 'z') { 
            throw invalidRangeException();
        }
    }
    // Converts and returns the target character. 
    return static_cast<char>(target);

}








    