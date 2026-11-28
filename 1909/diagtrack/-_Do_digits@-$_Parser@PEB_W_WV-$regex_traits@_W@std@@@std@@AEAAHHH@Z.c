/*
 * XREFs of ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x180186C50
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1801861F8 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180186750 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x1801875E4 (-_HexDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXH@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188084 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // ax
  int v8; // ecx

  *(_DWORD *)(a1 + 116) = 0;
  v3 = a3;
  if ( a3 )
  {
    while ( 1 )
    {
      v6 = *(_WORD *)(a1 + 120);
      v7 = v6 - 48;
      if ( a2 == 8 )
      {
        if ( v7 > 7u )
          return v3;
      }
      else if ( v7 > 9u )
      {
        if ( a2 != 16 )
          return v3;
        if ( (unsigned __int16)(v6 - 97) > 5u )
        {
          if ( (unsigned __int16)(v6 - 65) > 5u )
            v8 = -1;
          else
            v8 = v6 - 55;
        }
        else
        {
          v8 = v6 - 87;
        }
        goto LABEL_12;
      }
      v8 = v6 - 48;
LABEL_12:
      if ( v8 != -1 )
      {
        *(_DWORD *)(a1 + 116) = v8 + *(_DWORD *)(a1 + 116) * a2;
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        if ( --v3 )
          continue;
      }
      return v3;
    }
  }
  return v3;
}
