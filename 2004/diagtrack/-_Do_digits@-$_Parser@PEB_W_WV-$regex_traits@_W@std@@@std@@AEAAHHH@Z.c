/*
 * XREFs of ?_Do_digits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAHHH@Z @ 0x1801344E0
 * Callers:
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x18010377C (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_HexDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXH@Z @ 0x180210E94 (-_HexDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXH@Z.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180103508 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  int v7; // ecx
  unsigned __int16 v8; // ax
  int v9; // ecx

  *(_DWORD *)(a1 + 116) = 0;
  v3 = a3;
  if ( a3 )
  {
    while ( 1 )
    {
      v7 = *(unsigned __int16 *)(a1 + 120);
      v8 = v7 - 48;
      if ( a2 == 8 )
      {
        if ( v8 > 7u )
          return v3;
      }
      else if ( v8 > 9u )
      {
        if ( a2 != 16 )
          return v3;
        if ( (unsigned __int16)(v7 - 97) > 5u )
        {
          if ( (unsigned __int16)(v7 - 65) > 5u )
            v9 = -1;
          else
            v9 = v7 - 55;
        }
        else
        {
          v9 = v7 - 87;
        }
        goto LABEL_13;
      }
      v9 = v7 - 48;
LABEL_13:
      if ( v9 != -1 )
      {
        *(_DWORD *)(a1 + 116) = v9 + *(_DWORD *)(a1 + 116) * a2;
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
        if ( --v3 )
          continue;
      }
      return v3;
    }
  }
  return v3;
}
