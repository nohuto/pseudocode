/*
 * XREFs of ?_End_group@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1801810DC
 * Callers:
 *     ?_Compile@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1801803D8 (-_Compile@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std.c)
 *     ?_Disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801805B4 (-_Disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 *     ?_Do_assert_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAX_N@Z @ 0x1801806DC (-_Do_assert_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@s.c)
 *     ?_Do_capture_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801807BC (-_Do_capture_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@.c)
 *     ?_Do_noncapture_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x180180D20 (-_Do_noncapture_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x180232B00 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180232BF4 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x180232D1C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180232D68 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180232F9C (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_End_group(
        __int64 a1,
        __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  _DWORD *v6; // rax

  if ( *(_DWORD *)(a2 + 8) == 8 )
  {
    v4 = 9;
  }
  else
  {
    v4 = 12;
    if ( *(_DWORD *)(a2 + 8) != 10 )
    {
      v5 = 14;
      if ( *(_DWORD *)(a2 + 8) == 11 )
        v5 = 12;
      v4 = v5;
    }
  }
  v6 = operator new(0x28uLL);
  v6[3] = 0;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *(_QWORD *)v6 = &std::_Node_end_group::`vftable';
  v6[2] = v4;
  *((_QWORD *)v6 + 4) = a2;
  return std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Link_node(
           a1,
           v6);
}
