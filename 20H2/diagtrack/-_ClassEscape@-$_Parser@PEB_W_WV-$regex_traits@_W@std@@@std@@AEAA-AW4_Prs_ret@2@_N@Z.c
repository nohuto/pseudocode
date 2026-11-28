/*
 * XREFs of ?_ClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x18021088C
 * Callers:
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180014C24 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 * Callees:
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x180015314 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180015AB8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180015D2C (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800163E0 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassEscape(__int64 a1)
{
  int v1; // eax
  unsigned int v4; // edi

  v1 = *(_DWORD *)(a1 + 128);
  if ( (v1 & 0x4000) != 0 && *(_WORD *)(a1 + 120) == 92 )
  {
    *(_DWORD *)(a1 + 116) = 92;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
    return 1LL;
  }
  v4 = 0;
  if ( (v1 & 0x20000) != 0
    && std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(a1, 0) )
  {
    return 2LL;
  }
  if ( std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
  {
    if ( !*(_DWORD *)(a1 + 116) )
      return 1LL;
    std::_Xregex_error(2LL);
    __debugbreak();
  }
  LOBYTE(v4) = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(a1) != 0;
  return v4;
}
