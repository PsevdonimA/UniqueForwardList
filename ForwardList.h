#pragma once

#include <iostream>
#include <memory>

template <class T>
class ForwardList
{
public:
    ForwardList() = default;

    void pushFront(const T& value)
    {
        ptr = std::make_unique<Node>(value, std::move(ptr));
        n++;
    }

    void popFront()
    {
        if (n > 0)
        {
            ptr = std::move(ptr->ptr);
            n--;
        }
    }

    bool empty() const
    {
        return n == 0;
    }

    const T& front() const
    {
        if (n > 0)
        {
            return ptr->value;
        }
        throw std::runtime_error("List is empty");
    }

private:
    class Node
    {
    public:
        Node(T _value, std::unique_ptr<Node> _ptr)
        {
            value = _value;
            ptr = std::move(_ptr);
        }

        T value;
        std::unique_ptr<Node> ptr;
    };

    std::unique_ptr<Node> ptr;
    int n = 0;
};
