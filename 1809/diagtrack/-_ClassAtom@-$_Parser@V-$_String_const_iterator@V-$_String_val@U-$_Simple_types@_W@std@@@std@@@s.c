/*
 * XREFs of ?_ClassAtom@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180180118
 * Callers:
 *     ?_ClassRanges@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801802A0 (-_ClassRanges@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 * Callees:
 *     ?_ClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA?AW4_Prs_ret@2@_N@Z @ 0x180180210 (-_ClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180180A24 (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 *     ?_Do_ffn@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_N_W@Z @ 0x180180B7C (-_Do_ffn@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x180181E78 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rbx
  int v3; // eax
  int v5; // eax
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx

  v1 = *(_DWORD *)(a1 + 124);
  v2 = a1;
  switch ( v1 )
  {
    case 92:
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      v3 = *(_DWORD *)(v2 + 128);
      if ( (v3 & 0x200000) != 0 )
        return std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_ClassEscape(v2);
      if ( (v3 & 0x10000) != 0
        && (unsigned __int8)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Do_ffn(
                              v2,
                              *(unsigned __int16 *)(v2 + 120)) )
      {
        goto LABEL_12;
      }
      if ( (*(_DWORD *)(v2 + 128) & 0x8000) != 0 )
      {
        if ( *(_WORD *)(v2 + 120) == 97 )
        {
          v5 = 7;
LABEL_11:
          *(_DWORD *)(v2 + 116) = v5;
LABEL_12:
          a1 = v2;
LABEL_13:
          std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          return 1LL;
        }
        if ( *(_WORD *)(v2 + 120) == 98 )
        {
          v5 = 8;
          goto LABEL_11;
        }
      }
      *(_DWORD *)(v2 + 116) = 92;
      return 1LL;
    case 91:
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
      v6 = *(int *)(v2 + 124);
      if ( (unsigned int)v6 > 0x3D || (v7 = 0x2400400000000000LL, !_bittest64(&v7, v6)) )
      {
        *(_DWORD *)(v2 + 116) = 91;
        return 1LL;
      }
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(v2);
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Do_ex_class(
        v2,
        (unsigned int)v6);
      return 2LL;
    case 93:
    case -1:
      return 0LL;
    default:
      *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 120);
      goto LABEL_13;
  }
}
