//////////////////////////////////////////////////////////////////////////////
//  (c) copyright 2026-by ZC Inc.  
//  All Rights Reserved
//
//  Name:
//      test.cpp
//
//  Purpose:
//      1. inline变量
//
// Author:
//      @公众号：<嵌入式技术总结>
//
// Revision History:
//      Version V1.0b1 Create.
/////////////////////////////////////////////////////////////////////////////
#include "includes.hpp"
#include <iostream>

void global_test(void)
{
    std::cout << "global inline Counter: " << counter << std::endl;

    counter++;

    std::cout << "global inline Counter: " << counter << std::endl;
}

namespace ALL_SPACE
{
    void test(void)
    {
        std::cout << "ALL_SPACE::count = " << ALL_SPACE::count << std::endl;
        ALL_SPACE::count++;
        std::cout << "ALL_SPACE::count = " << ALL_SPACE::count << std::endl;
    }
}
