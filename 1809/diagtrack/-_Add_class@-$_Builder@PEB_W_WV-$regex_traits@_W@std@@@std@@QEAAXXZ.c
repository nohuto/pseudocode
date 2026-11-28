/*
 * XREFs of ?_Add_class@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXXZ @ 0x18017EF70
 * Callers:
 *     ?_CharacterClass@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x18017FE38 (-_CharacterClass@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@st.c)
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_N_N@Z @ 0x18017FEA4 (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@st.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1802325E4 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x180232650 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_class(__int64 a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x50uLL);
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::`vftable';
  v2[4] = 0LL;
  v2[5] = 0LL;
  v2[6] = 0LL;
  v2[7] = 0LL;
  *((_WORD *)v2 + 32) = 0;
  v2[9] = 0LL;
  v2[1] = 7LL;
  return std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Link_node(
           a1,
           v2);
}
