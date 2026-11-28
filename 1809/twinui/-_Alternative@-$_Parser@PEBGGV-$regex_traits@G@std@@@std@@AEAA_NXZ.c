/*
 * XREFs of ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1803FD704
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1803FE424 (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x18009D614 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x1803FCFC8 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1803FD8D8 (-_AtomEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1803FDDD8 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x180400060 (-_New_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1804000C0 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180400104 (-_Quantifier@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1804004E0 (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Alternative(
        __int64 a1)
{
  int v1; // edx
  char result; // al
  int v4; // ecx
  __int64 v5; // rdx
  char v6; // di

  v1 = *(_DWORD *)(a1 + 124);
  result = 0;
  if ( v1 != -1 )
  {
    v4 = *(_DWORD *)(a1 + 124);
    while ( 1 )
    {
      if ( v4 == 124 )
        return result;
      if ( v4 == 41 )
      {
        if ( *(_DWORD *)(a1 + 28) )
          return result;
        if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
LABEL_24:
          std::_Xregex_error(5u);
      }
      if ( v4 == 46 )
      {
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 5LL);
        goto LABEL_9;
      }
      if ( v4 == 92 )
        break;
      switch ( v4 )
      {
        case '[':
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClass(a1);
          if ( *(_DWORD *)(a1 + 124) != 93 )
            goto LABEL_21;
LABEL_9:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
LABEL_38:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(a1);
          goto LABEL_39;
        case '(':
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
          v6 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(a1);
          if ( *(_DWORD *)(a1 + 124) != 41 )
            goto LABEL_24;
          break;
        case '^':
          v5 = 2LL;
          goto LABEL_14;
        case '$':
          v5 = 3LL;
LABEL_14:
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, v5);
LABEL_15:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
          goto LABEL_39;
        default:
          if ( v4 == 63 || (unsigned int)(v4 - 42) <= 1 || v4 == 123 )
            std::_Xregex_error(0xAu);
          if ( v1 == 125 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
            std::_Xregex_error(6u);
          if ( v1 == 93 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
LABEL_21:
            std::_Xregex_error(4u);
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
            a1 + 64,
            *(_WORD *)(a1 + 120));
          v6 = 1;
          break;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      if ( v6 )
        goto LABEL_38;
LABEL_39:
      v1 = *(_DWORD *)(a1 + 124);
      result = 1;
      v4 = v1;
      if ( v1 == -1 )
        return result;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    if ( *(char *)(a1 + 128) >= 0 )
      goto LABEL_18;
    if ( *(_WORD *)(a1 + 120) == 98 )
    {
      v5 = 4LL;
      goto LABEL_14;
    }
    if ( *(_WORD *)(a1 + 120) != 66 )
    {
LABEL_18:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(a1);
      goto LABEL_38;
    }
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 4LL);
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
    goto LABEL_15;
  }
  return result;
}
