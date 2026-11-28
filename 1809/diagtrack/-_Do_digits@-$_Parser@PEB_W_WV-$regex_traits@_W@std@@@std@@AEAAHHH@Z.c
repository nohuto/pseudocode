/*
 * XREFs of ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x180232DE4
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1802326F4 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180232BCC (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x180232FE8 (-_HexDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXH@Z.c)
 * Callees:
 *     ?value@?$regex_traits@_W@std@@QEBAH_WH@Z @ 0x180183890 (-value@-$regex_traits@_W@std@@QEBAH_WH@Z.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180233060 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  unsigned int i; // ebx
  int v6; // eax

  *(_DWORD *)(a1 + 116) = 0;
  for ( i = a3; i; --i )
  {
    v6 = std::regex_traits<wchar_t>::value(a1, *(_WORD *)(a1 + 120), a2);
    if ( v6 == -1 )
      break;
    *(_DWORD *)(a1 + 116) = v6 + *(_DWORD *)(a1 + 116) * a2;
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
  }
  return i;
}
