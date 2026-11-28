/*
 * XREFs of ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_NXZ @ 0x18017FF4C
 * Callers:
 *     ?_AtomEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x18017F7A0 (-_AtomEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_ClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x180180210 (-_ClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 * Callees:
 *     ?_Do_digits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAHHH@Z @ 0x1801809C0 (-_Do_digits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@s.c)
 *     ?_Do_ffn@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_N_W@Z @ 0x180180B7C (-_Do_ffn@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@.c)
 *     ?_HexDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXH@Z @ 0x18018134C (-_HexDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@s.c)
 *     ?_IsIdentityEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1801816DC (-_IsIdentityEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x180181E78 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(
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
    goto LABEL_30;
  v2 = 0;
  if ( (*(_DWORD *)(a1 + 128) & 0x10000) != 0
    && (unsigned __int8)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Do_ffn(
                          a1,
                          *(unsigned __int16 *)(a1 + 120)) )
  {
    goto LABEL_14;
  }
  v3 = *(_DWORD *)(a1 + 128);
  if ( (v3 & 0x8000) != 0 )
  {
    if ( *(_WORD *)(a1 + 120) == 97 )
    {
      v4 = 7;
LABEL_9:
      *(_DWORD *)(a1 + 116) = v4;
LABEL_14:
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      goto LABEL_25;
    }
    if ( *(_WORD *)(a1 + 120) == 98 )
    {
      v4 = 8;
      goto LABEL_9;
    }
  }
  if ( *(_WORD *)(a1 + 120) != 99 )
  {
    if ( *(_WORD *)(a1 + 120) == 120 )
    {
      if ( (v3 & 0x1000) == 0 )
        goto LABEL_22;
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      v5 = 2LL;
    }
    else
    {
      if ( *(_WORD *)(a1 + 120) != 117 || (v3 & 0x800) == 0 )
        goto LABEL_22;
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      v5 = 4LL;
    }
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_HexDigits(
      v1,
      v5);
LABEL_25:
    if ( *(_DWORD *)(v1 + 116) <= 0xFFFFu )
    {
      *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 116);
      return 1;
    }
LABEL_30:
    std::_Xregex_error(2LL);
    JUMPOUT(0x18018008FLL);
  }
  if ( (v3 & 0x40000) != 0 )
  {
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
    if ( !(unsigned __int8)std::ctype<wchar_t>::is(
                             *(_QWORD *)(*(_QWORD *)(v1 + 104) + 8LL),
                             259LL,
                             *(unsigned __int16 *)(v1 + 120)) )
      goto LABEL_30;
    a1 = v1;
    *(_DWORD *)(v1 + 116) = *(_WORD *)(v1 + 120) & 0x1F;
    goto LABEL_14;
  }
LABEL_22:
  if ( (v3 & 0x2000) != 0
    && (unsigned int)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Do_digits(
                       a1,
                       8LL,
                       3LL) != 3 )
  {
    if ( !*(_DWORD *)(v1 + 116) )
      goto LABEL_30;
    goto LABEL_25;
  }
  if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_IsIdentityEscape(v1) )
  {
    *(_DWORD *)(v1 + 116) = *(unsigned __int16 *)(v1 + 120);
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(v7);
    return 1;
  }
  return v2;
}
