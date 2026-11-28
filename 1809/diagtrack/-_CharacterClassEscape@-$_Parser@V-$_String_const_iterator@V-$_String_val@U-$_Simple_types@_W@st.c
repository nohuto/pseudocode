/*
 * XREFs of ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_N_N@Z @ 0x18017FEA4
 * Callers:
 *     ?_AtomEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x18017F7A0 (-_AtomEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_ClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x180180210 (-_ClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 * Callees:
 *     ??$lookup_classname@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBAFV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0_N@Z @ 0x180175EC0 (--$lookup_classname@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std.c)
 *     ?_Add_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXXZ @ 0x18017EF70 (-_Add_class@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXXZ.c)
 *     ?_Add_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV?$_Node_class@_WV?$regex_traits@_W@std@@@2@F_N@Z @ 0x18017EFD4 (-_Add_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEAV-$_Node_class@_WV-$regex_tra.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x180181E78 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(
        __int64 a1,
        char a2)
{
  unsigned __int16 v4; // si
  char v5; // al
  __int64 v6; // rbx

  if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 16) )
    return 0;
  v4 = std::_Regex_traits<wchar_t>::lookup_classname<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
         *(_QWORD *)(a1 + 104),
         *(unsigned __int16 **)a1,
         (unsigned __int16 *)(*(_QWORD *)a1 + 2LL),
         BYTE1(*(_DWORD *)(a1 + 112)) & 1);
  if ( !v4 )
    return 0;
  if ( a2 )
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_class(a1 + 64);
  v5 = std::ctype<wchar_t>::is(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL), 1LL, *(unsigned __int16 *)(a1 + 120));
  v6 = *(_QWORD *)(a1 + 72);
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_elts(a1 + 64, v6, v4, v5);
  *(_WORD *)(v6 + 64) |= v4;
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  return 1;
}
