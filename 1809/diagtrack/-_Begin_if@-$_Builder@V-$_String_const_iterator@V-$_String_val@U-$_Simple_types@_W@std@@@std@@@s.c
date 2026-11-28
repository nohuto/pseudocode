/*
 * XREFs of ?_Begin_if@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x18017FA28
 * Callers:
 *     ?_Disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801805B4 (-_Disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180232BF4 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Link_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180181860 (-_Link_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 */

_DWORD *__fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Begin_if(
        __int64 a1,
        __int64 a2)
{
  _DWORD *v4; // rsi
  __int64 v5; // rdx
  _DWORD *result; // rax
  _DWORD *v7; // [rsp+38h] [rbp+10h]

  v4 = operator new(0x20uLL);
  v4[3] = 0;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  v4[2] = 17;
  *(_QWORD *)v4 = &std::_Node_endif::`vftable';
  std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Link_node(
    a1,
    v4);
  v7 = operator new(0x30uLL);
  v7[3] = 0;
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
  v7[2] = 16;
  *(_QWORD *)v7 = &std::_Node_if::`vftable';
  *((_QWORD *)v7 + 4) = v4;
  v5 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(*(_QWORD *)(v5 + 24) + 16LL) = v7;
  *((_QWORD *)v7 + 3) = *(_QWORD *)(v5 + 24);
  result = v4;
  *(_QWORD *)(v5 + 24) = v7;
  *((_QWORD *)v7 + 2) = v5;
  return result;
}
