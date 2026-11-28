/*
 * XREFs of ?_Quantifier@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188494
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180185C24 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x180185988 (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180186B20 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188454 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Quantifier(__int64 a1)
{
  __int64 result; // rax
  unsigned __int8 v2; // bp
  int v3; // edi
  int v5; // esi
  int v6; // eax

  result = *(unsigned int *)(a1 + 124);
  v2 = 0;
  v3 = -1;
  v5 = 0;
  if ( (_DWORD)result == 42 )
    goto LABEL_4;
  if ( (_DWORD)result == 43 )
  {
    v5 = 1;
    goto LABEL_4;
  }
  if ( (_DWORD)result != 63 )
  {
    if ( (_DWORD)result != 123 )
      return result;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((_QWORD *)a1);
    if ( !std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
      goto LABEL_19;
    v6 = *(_DWORD *)(a1 + 124);
    v5 = *(_DWORD *)(a1 + 116);
    if ( v6 == 44 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((_QWORD *)a1);
      if ( *(_DWORD *)(a1 + 124) == 125 )
      {
LABEL_17:
        if ( v3 == -1 || v3 >= v5 )
          goto LABEL_4;
LABEL_19:
        std::_Xregex_error(7LL);
        __debugbreak();
      }
      if ( !std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
        goto LABEL_19;
      v3 = *(_DWORD *)(a1 + 116);
      v6 = *(_DWORD *)(a1 + 124);
    }
    else
    {
      v3 = *(_DWORD *)(a1 + 116);
    }
    if ( v6 != 125 )
      goto LABEL_19;
    goto LABEL_17;
  }
  v3 = 1;
LABEL_4:
  *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((_QWORD *)a1);
  if ( (*(_DWORD *)(a1 + 128) & 0x400) != 0 && *(_DWORD *)(a1 + 124) == 63 )
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((_QWORD *)a1);
  else
    v2 = 1;
  return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_rep((_QWORD *)(a1 + 64), v5, v3, v2);
}
