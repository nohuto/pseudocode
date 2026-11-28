/*
 * XREFs of ?_Add_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ @ 0x180134E04
 * Callers:
 *     ?_CharacterClass@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180135EA4 (-_CharacterClass@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std.c)
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_N_N@Z @ 0x180135F0C (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std.c)
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801D0AA8 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x1801D0B10 (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_class(
        __int64 a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x50uLL);
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`vftable';
  v2[4] = 0LL;
  v2[5] = 0LL;
  v2[6] = 0LL;
  v2[7] = 0LL;
  *((_WORD *)v2 + 32) = 0;
  v2[9] = 0LL;
  v2[1] = 7LL;
  return std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
           a1,
           v2);
}
