/*
 * XREFs of ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18018688C
 * Callers:
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180186794 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 * Callees:
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x18018651C (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1801865C8 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180186B20 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188454 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassEscape(__int64 a1)
{
  int v1; // eax
  unsigned int v4; // edi

  v1 = *(_DWORD *)(a1 + 128);
  if ( (v1 & 0x4000) != 0 && *(_WORD *)(a1 + 120) == 92 )
  {
    *(_DWORD *)(a1 + 116) = 92;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
    return 1LL;
  }
  v4 = 0;
  if ( (v1 & 0x20000) != 0
    && std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(a1, 0) )
  {
    return 2LL;
  }
  if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
  {
    if ( *(_DWORD *)(a1 + 116) )
    {
      std::_Xregex_error(2LL);
      __debugbreak();
    }
    return 1LL;
  }
  LOBYTE(v4) = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(a1) != 0;
  return v4;
}
