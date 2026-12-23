//////////////////////////////////////////////////////////////////////////////
//  (c) copyright 2026-by ZC Inc.  
//  All Rights Reserved
//
//  Name:
//      includes.hpp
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
#pragma once

inline int counter = 0;

void global_test(void);

namespace ALL_SPACE
{
    inline int count = 0;

    void test(void);
}
