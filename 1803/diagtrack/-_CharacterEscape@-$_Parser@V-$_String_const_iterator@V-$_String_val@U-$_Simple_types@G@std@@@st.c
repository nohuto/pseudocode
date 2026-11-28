/*
 * XREFs of ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180135FAC
 * Callers:
 *     ?_AtomEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x1801357E8 (-_AtomEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_ClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x180136278 (-_ClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?_Do_digits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAHHH@Z @ 0x180136978 (-_Do_digits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_HexDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXH@Z @ 0x1801371E8 (-_HexDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180137C2C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 *     ?_Do_ffn@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NG@Z @ 0x1801D144C (-_Do_ffn@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@.c)
 *     ?_IsIdentityEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEBA_NXZ @ 0x1801D158C (-_IsIdentityEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(
        __int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  int v3; // eax
  int v4; // edx
  __int64 v5; // rdx
  __int64 v7; // rcx

  v1 = a1;
  if ( *(_DWORD *)(a1 + 124) == -1 )
  {
    std::_Xregex_error(2LL);
    __debugbreak();
  }
  v2 = 0;
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && (unsigned __int8)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(
                          a1,
                          *(unsigned __int16 *)(a1 + 120)) )
  {
    goto LABEL_16;
  }
  v3 = *(_DWORD *)(a1 + 128);
  if ( (v3 & 0x8000) != 0 )
  {
    if ( *(_WORD *)(a1 + 120) == 97 )
    {
      v4 = 7;
LABEL_10:
      *(_DWORD *)(a1 + 116) = v4;
LABEL_16:
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
LABEL_17:
      if ( *(_DWORD *)(v1 + 116) > 0xFFFFu )
      {
        std::_Xregex_error(2LL);
        __debugbreak();
      }
      *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 116);
      return 1;
    }
    if ( *(_WORD *)(a1 + 120) == 98 )
    {
      v4 = 8;
      goto LABEL_10;
    }
  }
  if ( *(_WORD *)(a1 + 120) != 99 )
  {
    if ( *(_WORD *)(a1 + 120) == 120 )
    {
      if ( (v3 & 0x1000) == 0 )
        goto LABEL_26;
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      v5 = 2LL;
    }
    else
    {
      if ( *(_WORD *)(a1 + 120) != 117 || (v3 & 0x800) == 0 )
        goto LABEL_26;
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
      v5 = 4LL;
    }
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_HexDigits(
      v1,
      v5);
    goto LABEL_17;
  }
  if ( (v3 & 0x40000) != 0 )
  {
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
    if ( !(unsigned __int8)std::ctype<unsigned short>::is(
                             *(_QWORD *)(*(_QWORD *)(v1 + 104) + 8LL),
                             259LL,
                             *(unsigned __int16 *)(v1 + 120)) )
    {
      std::_Xregex_error(2LL);
      __debugbreak();
    }
    a1 = v1;
    *(_DWORD *)(v1 + 116) = *(_BYTE *)(v1 + 120) & 0x1F;
    goto LABEL_16;
  }
LABEL_26:
  if ( (v3 & 0x2000) != 0
    && (unsigned int)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_digits(
                       a1,
                       8LL,
                       3LL) != 3 )
  {
    if ( !*(_DWORD *)(v1 + 116) )
    {
      std::_Xregex_error(2LL);
      __debugbreak();
    }
    goto LABEL_17;
  }
  if ( (unsigned __int8)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_IsIdentityEscape(v1) )
  {
    *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 120);
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(v7);
    return 1;
  }
  return v2;
}
