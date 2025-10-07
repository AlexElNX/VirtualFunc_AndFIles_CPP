#include <iostream>
#include <string>
#include <cstdio>
#include <algorithm>

FILE* mainFile = nullptr;

int isOpened(FILE* mainFile)
{
    if (mainFile == nullptr)
    {
        std::cout << "Error opening main file!\n";
        return -1;
    }
}

class Parent
{
public:
    Parent() {}
    virtual int display(const char path[])
    {
        fopen_s(&mainFile, path, "r");
        if (isOpened(mainFile) == -1) return -1;
        char buffer[999];
        while (fscanf_s(mainFile, "%s", buffer, sizeof(buffer)) == 1)
        {
            std::cout << buffer << " ";
        }
        fclose(mainFile);
        return 0;
    }

};

class Child : public Parent
{
public:
    Child() {}
    int display(const char path[]) override
    {
        fopen_s(&mainFile, path, "r");
        if (isOpened(mainFile) == -1) return -1;
        char ch;
        int ascii{};
        while (fscanf_s(mainFile, "%c", &ch, sizeof(ch)) == 1)
        {
            ascii = static_cast<int>(ch);
            std::cout << ascii << " ";
        }
        fclose(mainFile);
        return 0;
    }
};

class Child2 : public Parent
{
public:
    Child2() {}
    int display(const char path[]) override
    {
        fopen_s(&mainFile, path, "r");
        if (isOpened(mainFile) == -1) return -1;
        char ch;
        int ascii{};
        std::string binaryNumber{};
        while (fscanf_s(mainFile, "%c", &ch, sizeof(ch)) == 1)
        {
            for (int i = 6; i >= 0; --i)
            {
                std::cout << ((ch >> i) & 1);
            }
            std::cout << " ";
        }
        fclose(mainFile);
        return 0;

    }
};
int main()
{

    //Parent parent;
    //parent.display("D:/Programming/text.txt");

    //Child child;
    //child.display("D:/Programming/text.txt");

    Child2 child2;
    child2.display("D:/Programming/text.txt");
}