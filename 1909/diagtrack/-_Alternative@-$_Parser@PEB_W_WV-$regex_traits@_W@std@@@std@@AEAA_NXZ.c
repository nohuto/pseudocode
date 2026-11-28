/*
 * XREFs of ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180185854
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180186844 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x180185058 (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180185A24 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801860E0 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x180188030 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188084 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Quantifier@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801880C4 (-_Quantifier@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x18018871C (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(__int64 a1)
{
  char result; // al
  int v3; // ecx
  __int64 v4; // rdx
  char v5; // di

  result = 0;
  v3 = *(_DWORD *)(a1 + 124);
  while ( v3 != -1 && v3 != 124 )
  {
    if ( v3 == 41 )
    {
      if ( *(_DWORD *)(a1 + 28) )
        return result;
      if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
      {
LABEL_23:
        std::_Xregex_error(5LL);
        __debugbreak();
      }
    }
    switch ( v3 )
    {
      case '.':
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 5LL);
        goto LABEL_8;
      case '\\':
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        if ( *(char *)(a1 + 128) < 0 )
        {
          if ( *(_WORD *)(a1 + 120) == 98 )
          {
            v4 = 4LL;
            goto LABEL_13;
          }
          if ( *(_WORD *)(a1 + 120) == 66 )
          {
            std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 4LL);
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
            goto LABEL_14;
          }
        }
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(a1);
        goto LABEL_37;
      case '[':
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClass(a1);
        if ( *(_DWORD *)(a1 + 124) != 93 )
          goto LABEL_20;
LABEL_8:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
LABEL_37:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Quantifier(a1);
        goto LABEL_38;
      case '(':
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v5 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction(a1);
        if ( *(_DWORD *)(a1 + 124) != 41 )
          goto LABEL_23;
        break;
      case '^':
        v4 = 2LL;
LABEL_13:
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, v4);
LABEL_14:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        goto LABEL_38;
      case '$':
        v4 = 3LL;
        goto LABEL_13;
      default:
        if ( v3 == 63 || (unsigned int)(v3 - 42) <= 1 || v3 == 123 )
        {
          std::_Xregex_error(10LL);
          JUMPOUT(0x180185A1ALL);
        }
        if ( v3 == 125 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
        {
          std::_Xregex_error(6LL);
          __debugbreak();
        }
        if ( v3 == 93 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
        {
LABEL_20:
          std::_Xregex_error(4LL);
          __debugbreak();
        }
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(a1 + 64, *(_WORD *)(a1 + 120));
        v5 = 1;
        break;
    }
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
    if ( v5 )
      goto LABEL_37;
LABEL_38:
    v3 = *(_DWORD *)(a1 + 124);
    result = 1;
  }
  return result;
}
