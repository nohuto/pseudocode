/*
 * XREFs of ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x18012E8C8
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18012E1FC (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18012EB5C (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x18012B7A0 (--$lookup_classname@PEBG@-$_Regex_traits@G@std@@QEBAFPEBG0_N@Z.c)
 *     ?_Add_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ @ 0x18012DAC8 (-_Add_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF@Z @ 0x18012DC80 (-_Add_named_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXF@Z.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180130BB0 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x180132024 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
        __int64 a1,
        char a2)
{
  unsigned __int16 v4; // bp

  if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 16) )
    return 0;
  v4 = std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
         *(_QWORD *)(a1 + 104),
         *(unsigned __int16 **)a1,
         (unsigned __int16 *)(*(_QWORD *)a1 + 2LL),
         BYTE1(*(_DWORD *)(a1 + 112)) & 1);
  if ( !v4 )
    return 0;
  if ( a2 )
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_class(a1 + 64);
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(a1 + 64, v4);
  if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(
                          *(_QWORD *)(a1 + 104),
                          *(unsigned __int16 *)(a1 + 120),
                          1LL) )
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
  return 1;
}
