/*
 * XREFs of ?_Begin_assert_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x180185F50
 * Callers:
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x180186D3C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?_Link_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180187E5C (-_Link_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

_QWORD *__fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_assert_group(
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
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1, v5);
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
