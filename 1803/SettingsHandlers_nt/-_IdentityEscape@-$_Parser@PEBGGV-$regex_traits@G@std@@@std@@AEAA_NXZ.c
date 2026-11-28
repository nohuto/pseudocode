/*
 * XREFs of ?_IdentityEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x180166ED8
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x180165B70 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180167D44 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1801691AC (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(
        __int64 a1)
{
  unsigned __int16 v2; // cx
  int v3; // edx
  __int64 v4; // r8
  unsigned __int64 v5; // r8
  unsigned __int16 v6; // ax

  if ( (*(_DWORD *)(a1 + 128) & 0x400000) == 0
    || (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(
                          *(_QWORD *)(a1 + 104),
                          *(unsigned __int16 *)(a1 + 120),
                          263LL)
    || (v2 = *(_WORD *)(a1 + 120), v2 == 95) )
  {
    v3 = *(_DWORD *)(a1 + 128);
    if ( (v3 & 0x400000) != 0
      || ((v2 = *(_WORD *)(a1 + 120), (unsigned __int16)(v2 - 36) > 0x3Au)
       || (v4 = 0x580000000000441LL, !_bittest64(&v4, (unsigned __int16)(v2 - 36))))
      && v2 != 124 )
    {
      if ( (v3 & 0x800000) == 0
        || (v2 = *(_WORD *)(a1 + 120), v2 != 123)
        && (v2 > 0x3Fu || (v5 = 0x80000B0000000000uLL, !_bittest64((const __int64 *)&v5, v2)))
        && v2 != 125 )
      {
        if ( (v3 & 0x1000000) == 0 )
          return 0;
        v6 = *(_WORD *)(a1 + 120);
        v2 = v6;
        if ( v6 != 34 && v6 != 47 )
          return 0;
      }
    }
  }
  *(_DWORD *)(a1 + 116) = v2;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
  return 1;
}
