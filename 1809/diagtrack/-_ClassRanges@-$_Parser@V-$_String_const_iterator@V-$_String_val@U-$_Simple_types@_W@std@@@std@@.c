/*
 * XREFs of ?_ClassRanges@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801802A0
 * Callers:
 *     ?_CharacterClass@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x18017FE38 (-_CharacterClass@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@st.c)
 * Callees:
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x18017EE6C (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Add_char_to_bitmap@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x18017EEE0 (-_Add_char_to_bitmap@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAX_W0@Z @ 0x18017F208 (-_Add_range@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_ClassAtom@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180180118 (-_ClassAtom@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@s.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x180181E78 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801837A4 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

int __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_ClassRanges(
        __int64 a1)
{
  int result; // eax
  int v3; // eax
  unsigned __int16 v4; // di
  int v5; // eax
  unsigned __int16 v6; // ax
  __int64 v7; // rcx
  unsigned __int16 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rbx

  while ( 1 )
  {
    result = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
    if ( !result )
      return result;
    if ( result != 2 )
    {
      v3 = *(_DWORD *)(a1 + 116);
      if ( !v3 )
      {
        LOWORD(v3) = 0;
        if ( (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
        {
          std::_Xregex_error(2LL);
          __debugbreak();
        }
      }
      if ( *(_DWORD *)(a1 + 124) == 45 )
      {
        std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v4 = *(_WORD *)(a1 + 116);
        v5 = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
        if ( !v5 )
        {
          v10 = *(unsigned __int16 *)(a1 + 116);
          v11 = a1 + 64;
          if ( (unsigned __int16)v10 >= 0x100u )
            std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(v11, v10);
          else
            std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_bitmap(v11, v10);
          return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_bitmap(v11, 45LL);
        }
        if ( v5 == 2 )
          goto LABEL_16;
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v6 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 104), *(unsigned __int16 *)(a1 + 116));
          v7 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v6;
          v4 = std::_Regex_traits<wchar_t>::translate(v7, v4);
        }
        v8 = *(_WORD *)(a1 + 116);
        if ( v8 < v4 )
        {
LABEL_16:
          std::_Xregex_error(8LL);
          __debugbreak();
        }
        std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Add_range(
          a1 + 64,
          v4,
          v8);
      }
      else
      {
        v9 = a1 + 64;
        if ( (unsigned __int16)v3 >= 0x100u )
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(
            v9,
            (unsigned __int16)v3);
        else
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_bitmap(
            v9,
            (unsigned __int16)v3);
      }
    }
  }
}
