/*
 * XREFs of ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1803FE168
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1803FDDD8 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x18009D614 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1803FD178 (-_Add_char_to_class@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x1803FD3F8 (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1803FDFF0 (-_ClassAtom@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1804000C0 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180400E68 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

int __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassRanges(
        __int64 a1)
{
  int result; // eax
  int v3; // eax
  unsigned __int16 v4; // bx
  int v5; // eax
  unsigned __int16 v6; // ax
  __int64 v7; // rcx

  while ( 1 )
  {
    result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(a1);
    if ( !result )
      return result;
    if ( result != 2 )
    {
      v3 = *(_DWORD *)(a1 + 116);
      if ( !v3 )
      {
        LOWORD(v3) = 0;
        if ( (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
          std::_Xregex_error(2u);
      }
      if ( *(_DWORD *)(a1 + 124) == 45 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        v4 = *(_WORD *)(a1 + 116);
        v5 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(a1);
        if ( !v5 )
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
            a1 + 64,
            *(_WORD *)(a1 + 116));
          return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
                   a1 + 64,
                   0x2Du);
        }
        if ( v5 == 2 )
          goto LABEL_14;
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v6 = std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(a1 + 104), *(unsigned __int16 *)(a1 + 116));
          v7 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v6;
          v4 = std::_Regex_traits<unsigned short>::translate(v7, v4);
        }
        if ( *(_DWORD *)(a1 + 116) < (int)v4 )
LABEL_14:
          std::_Xregex_error(8u);
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
          a1 + 64,
          v4,
          *(_WORD *)(a1 + 116));
      }
      else
      {
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
          a1 + 64,
          v3);
      }
    }
  }
}
