/*
 * XREFs of ?_Begin_assert_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x18017F8FC
 * Callers:
 *     ?_Do_assert_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAX_N@Z @ 0x1801806DC (-_Do_assert_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@s.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x180232D1C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Link_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180181860 (-_Link_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 */

_QWORD *__fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Begin_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  int v2; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // r9
  _QWORD *result; // rax
  void (__fastcall ***v9)(_QWORD, __int64); // [rsp+50h] [rbp+18h]

  v2 = a2;
  v4 = operator new(0x28uLL);
  v5 = v4;
  v9 = (void (__fastcall ***)(_QWORD, __int64))v4;
  *((_DWORD *)v4 + 2) = v2 + 10;
  *((_DWORD *)v4 + 3) = 0;
  v4[2] = 0LL;
  v4[3] = 0LL;
  *v4 = &std::_Node_assert::`vftable';
  v4[4] = 0LL;
  try
  {
    v6 = operator new(0x20uLL);
    *v6 = &std::_Node_base::`vftable';
    v6[1] = 1LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Link_node(
      a1,
      v5);
    v5[4] = v7;
    *(_QWORD *)(v7 + 24) = v5;
    *(_QWORD *)(a1 + 8) = v7;
    result = v5;
  }
  catch ( ... )
  {
    (**v9)(v9, 1LL);
    throw;
  }
  return result;
}
