#pragma once

#include <iostream>

template <typename T>
class Generic{
public:
    Generic(const T& value) : m_value(value) {}
    inline T getValue() { return this->m_value; }

private:
    T m_value;

};
