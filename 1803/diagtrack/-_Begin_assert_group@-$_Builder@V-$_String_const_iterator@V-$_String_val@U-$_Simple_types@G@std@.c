/*
 * XREFs of ?_Begin_assert_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x1801D07B8
 * Callers:
 *     ?_Do_assert_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAX_N@Z @ 0x1801366E8 (-_Do_assert_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z @ 0x1801D11D8 (-_Do_assert_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?_Link_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1801D166C (-_Link_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

_DWORD *__fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Begin_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  int v2; // ebx
  _DWORD *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // r9

  v2 = a2;
  v4 = operator new(0x28uLL);
  v4[2] = v2 + 10;
  v4[3] = 0;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *(_QWORD *)v4 = &std::_Node_assert::`vftable';
  *((_QWORD *)v4 + 4) = 0LL;
  try
  {
    v5 = operator new(0x20uLL);
    *v5 = &std::_Node_base::`vftable';
    v5[1] = 1LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
  }
  catch ( ... )
  {
    (**(void (__fastcall ***)(void *, __int64))v4)(v4, 1LL);
    throw;
  }
  std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
    a1,
    v4);
  *((_QWORD *)v4 + 4) = v6;
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(a1 + 8) = v6;
  return v4;
}
