/*
 * XREFs of ?_Quantifier@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800847FC
 * Callers:
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180084484 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800847B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x180084D1C (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800850E0 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Quantifier(__int64 a1)
{
  __int64 result; // rax
  char v2; // bp
  int v3; // edi
  int v5; // esi
  __int64 v6; // r9
  int v7; // eax

  result = *(unsigned int *)(a1 + 124);
  v2 = 0;
  v3 = -1;
  v5 = 0;
  switch ( (_DWORD)result )
  {
    case '*':
      goto LABEL_7;
    case '+':
      v5 = 1;
      goto LABEL_7;
    case '?':
      v3 = 1;
      goto LABEL_7;
    case '{':
      std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
      if ( !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
        goto LABEL_21;
      v7 = *(_DWORD *)(a1 + 124);
      v5 = *(_DWORD *)(a1 + 116);
      if ( v7 == 44 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
        if ( *(_DWORD *)(a1 + 124) == 125 )
        {
LABEL_19:
          if ( v3 != -1 && v3 < v5 )
            goto LABEL_21;
LABEL_7:
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
          if ( (*(_DWORD *)(a1 + 128) & 0x400) == 0 || *(_DWORD *)(a1 + 124) != 63 )
          {
            v2 = 1;
LABEL_10:
            LOBYTE(v6) = v2;
            return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_rep(
                     a1 + 64,
                     (unsigned int)v5,
                     (unsigned int)v3,
                     v6);
          }
LABEL_22:
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next((unsigned __int16 **)a1);
          goto LABEL_10;
        }
        if ( !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
        {
LABEL_21:
          std::_Xregex_error(7LL);
          __debugbreak();
          goto LABEL_22;
        }
        v3 = *(_DWORD *)(a1 + 116);
        v7 = *(_DWORD *)(a1 + 124);
      }
      else
      {
        v3 = *(_DWORD *)(a1 + 116);
      }
      if ( v7 == 125 )
        goto LABEL_19;
      goto LABEL_21;
  }
  return result;
}
