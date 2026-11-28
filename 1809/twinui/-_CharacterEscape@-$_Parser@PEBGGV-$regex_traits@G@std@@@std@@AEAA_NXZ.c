/*
 * XREFs of ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1803FDEEC
 * Callers:
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1803FD8D8 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x1803FE0D8 (-_ClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@_N@Z.c)
 * Callees:
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x18009D614 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x1803FE778 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 *     ?_Do_ffn@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NG@Z @ 0x1803FE968 (-_Do_ffn@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NG@Z.c)
 *     ?_HexDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXH@Z @ 0x1803FF234 (-_HexDigits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXH@Z.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1804000C0 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x1804008EC (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // rdx

  v1 = a1;
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && (unsigned __int8)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(
                          a1,
                          *(unsigned __int16 *)(a1 + 120)) )
  {
    goto LABEL_10;
  }
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 0x8000) != 0 && *(_WORD *)(a1 + 120) == 97 )
  {
    *(_DWORD *)(a1 + 116) = 7;
LABEL_10:
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    goto LABEL_21;
  }
  if ( *(_WORD *)(a1 + 120) != 99 )
  {
    if ( *(_WORD *)(a1 + 120) == 120 )
    {
      if ( (v2 & 0x1000) == 0 )
        goto LABEL_18;
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      v3 = 2LL;
    }
    else
    {
      if ( *(_WORD *)(a1 + 120) != 117 || (v2 & 0x800) == 0 )
        goto LABEL_18;
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      v3 = 4LL;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_HexDigits(v1, v3);
LABEL_21:
    if ( *(_DWORD *)(v1 + 116) <= 0xFFFFu )
      return 1;
LABEL_23:
    std::_Xregex_error(2u);
  }
  if ( (v2 & 0x40000) != 0 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    if ( !(unsigned __int8)std::_Regex_traits<unsigned short>::isctype(
                             *(_QWORD *)(v1 + 104),
                             *(unsigned __int16 *)(v1 + 120),
                             259LL) )
      goto LABEL_23;
    a1 = v1;
    *(_DWORD *)(v1 + 116) = *(_WORD *)(v1 + 120) & 0x1F;
    goto LABEL_10;
  }
LABEL_18:
  if ( (v2 & 0x2000) != 0
    && (unsigned int)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8LL,
                       3LL) != 3 )
  {
    if ( !*(_DWORD *)(v1 + 116) )
      goto LABEL_23;
    goto LABEL_21;
  }
  return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_IdentityEscape(v1);
}
