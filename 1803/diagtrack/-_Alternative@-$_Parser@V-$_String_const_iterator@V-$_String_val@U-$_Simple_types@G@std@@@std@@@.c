/*
 * XREFs of ?_Alternative@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180135440
 * Callers:
 *     ?_Disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x1801365C4 (-_Disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180134C60 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_AtomEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x1801357E8 (-_AtomEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_CharacterClass@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180135EA4 (-_CharacterClass@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std.c)
 *     ?_New_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x180137BDC (-_New_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180137C2C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 *     ?_Quantifier@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180137C6C (-_Quantifier@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Wrapped_disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x1801382A8 (-_Wrapped_disjunction@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Alternative(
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
        {
          std::_Xregex_error(5LL);
          __debugbreak();
        }
      }
      if ( v4 == 46 )
      {
        std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_New_node(
          a1 + 64,
          5LL);
        goto LABEL_9;
      }
      if ( v4 == 92 )
        break;
      switch ( v4 )
      {
        case '[':
          std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
          std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_CharacterClass(a1);
          if ( *(_DWORD *)(a1 + 124) != 93 )
          {
            std::_Xregex_error(4LL);
            __debugbreak();
          }
LABEL_9:
          std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
LABEL_38:
          std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(a1);
          goto LABEL_39;
        case '(':
          std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
          v6 = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(a1);
          if ( *(_DWORD *)(a1 + 124) != 41 )
          {
            std::_Xregex_error(5LL);
            __debugbreak();
          }
          break;
        case '^':
          v5 = 2LL;
          goto LABEL_14;
        case '$':
          v5 = 3LL;
LABEL_14:
          std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_New_node(
            a1 + 64,
            v5);
LABEL_15:
          std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
          goto LABEL_39;
        default:
          if ( v4 == 63 || (unsigned int)(v4 - 42) <= 1 || v4 == 123 )
          {
            std::_Xregex_error(10LL);
            JUMPOUT(0x18013562ELL);
          }
          if ( v1 == 125 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
          {
            std::_Xregex_error(6LL);
            __debugbreak();
          }
          if ( v1 == 93 && (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
          {
            std::_Xregex_error(4LL);
            __debugbreak();
          }
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
            a1 + 64,
            *(_WORD *)(a1 + 120));
          v6 = 1;
          break;
      }
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      if ( v6 )
        goto LABEL_38;
LABEL_39:
      v1 = *(_DWORD *)(a1 + 124);
      result = 1;
      v4 = v1;
      if ( v1 == -1 )
        return result;
    }
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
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
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(a1);
      goto LABEL_38;
    }
    std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_New_node(
      a1 + 64,
      4LL);
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
    goto LABEL_15;
  }
  return result;
}
