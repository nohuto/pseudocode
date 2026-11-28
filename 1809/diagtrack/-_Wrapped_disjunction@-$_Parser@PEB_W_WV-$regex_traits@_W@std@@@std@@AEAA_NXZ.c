/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180233300
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180232224 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x180232D1C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180232D68 (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180232F9C (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180233060 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  unsigned __int8 v4; // dl

  ++*(_DWORD *)(a1 + 28);
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 0x8000000) == 0 && *(_DWORD *)(a1 + 124) == 41 )
  {
    std::_Xregex_error(5LL);
    __debugbreak();
  }
  if ( (v2 & 0x20) == 0 || *(_DWORD *)(a1 + 124) != 63 )
  {
    if ( (*(_DWORD *)(a1 + 112) & 0x200) == 0 )
    {
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_capture_group(a1);
      goto LABEL_16;
    }
LABEL_14:
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_noncapture_group(a1);
LABEL_16:
    --*(_DWORD *)(a1 + 28);
    return 1;
  }
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((_QWORD *)a1);
  v3 = *(_DWORD *)(a1 + 124);
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((_QWORD *)a1);
  switch ( v3 )
  {
    case ':':
      goto LABEL_14;
    case '!':
      v4 = 1;
      break;
    case '=':
      v4 = 0;
      break;
    default:
      std::_Xregex_error(14LL);
      __debugbreak();
  }
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_assert_group(a1, v4);
  --*(_DWORD *)(a1 + 28);
  return 0;
}
