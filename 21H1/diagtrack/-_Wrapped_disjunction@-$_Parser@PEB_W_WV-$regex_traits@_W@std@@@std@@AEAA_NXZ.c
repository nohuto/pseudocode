/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800836F8
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180084484 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800837AC (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800847B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x180211E40 (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1802120A4 (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction(_DWORD *a1)
{
  int v2; // eax
  int v4; // edi
  __int64 v5; // rdx

  ++a1[7];
  v2 = a1[32];
  if ( (v2 & 0x8000000) == 0 && a1[31] == 41 )
  {
    std::_Xregex_error(5LL);
    __debugbreak();
LABEL_12:
    v5 = 0LL;
    goto LABEL_13;
  }
  if ( (v2 & 0x20) == 0 || a1[31] != 63 )
  {
    if ( (a1[28] & 0x200) == 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_capture_group();
LABEL_5:
      --a1[7];
      return 1;
    }
LABEL_16:
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_noncapture_group(a1);
    goto LABEL_5;
  }
  ((void (*)(void))std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next)();
  v4 = a1[31];
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  if ( v4 == 58 )
    goto LABEL_16;
  if ( v4 != 33 )
  {
    if ( v4 == 61 )
      goto LABEL_12;
    std::_Xregex_error(14LL);
    __debugbreak();
    goto LABEL_16;
  }
  LOBYTE(v5) = 1;
LABEL_13:
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_assert_group(a1, v5);
  --a1[7];
  return 0;
}
