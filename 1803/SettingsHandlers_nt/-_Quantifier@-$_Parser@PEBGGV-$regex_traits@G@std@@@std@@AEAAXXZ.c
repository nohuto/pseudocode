/*
 * XREFs of ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180167D84
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x180165328 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x18001868C (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Add_rep@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXHH_N@Z @ 0x18016518C (-_Add_rep@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_DecimalDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x180166034 (-_DecimalDigits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180167D44 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(
        __int64 a1)
{
  __int64 result; // rax
  int v2; // esi
  int v3; // edi
  unsigned __int8 v5; // r9
  int v6; // eax

  result = *(unsigned int *)(a1 + 124);
  v2 = 0;
  v3 = -1;
  if ( (_DWORD)result == 42 )
    goto LABEL_4;
  if ( (_DWORD)result == 43 )
  {
    v2 = 1;
    goto LABEL_4;
  }
  if ( (_DWORD)result != 63 )
  {
    if ( (_DWORD)result != 123 )
      return result;
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
    if ( !std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits(a1) )
      std::_Xregex_error(7u);
    v6 = *(_DWORD *)(a1 + 124);
    v2 = *(_DWORD *)(a1 + 116);
    if ( v6 == 44 )
    {
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
      if ( *(_DWORD *)(a1 + 124) == 125 )
      {
LABEL_19:
        if ( v3 == -1 || v3 >= v2 )
          goto LABEL_4;
LABEL_21:
        std::_Xregex_error(7u);
      }
      if ( !std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits(a1) )
        std::_Xregex_error(7u);
      v3 = *(_DWORD *)(a1 + 116);
      v6 = *(_DWORD *)(a1 + 124);
    }
    else
    {
      v3 = *(_DWORD *)(a1 + 116);
    }
    if ( v6 != 125 )
      goto LABEL_21;
    goto LABEL_19;
  }
  v3 = 1;
LABEL_4:
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
  if ( (*(_DWORD *)(a1 + 128) & 0x400) != 0 && *(_DWORD *)(a1 + 124) == 63 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((_QWORD *)a1);
    v5 = 0;
  }
  else
  {
    v5 = 1;
  }
  return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_rep(
           (_QWORD *)(a1 + 64),
           v2,
           v3,
           v5);
}
