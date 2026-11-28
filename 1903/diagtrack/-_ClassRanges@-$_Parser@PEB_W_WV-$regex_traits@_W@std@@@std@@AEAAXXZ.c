/*
 * XREFs of ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x18018691C
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801864B0 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x1801854DC (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Add_char_to_bitmap@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x180185550 (-_Add_char_to_bitmap@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Add_range@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W0@Z @ 0x180185864 (-_Add_range@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W0@Z.c)
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180186794 (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188454 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x180189E6C (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

int __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassRanges(__int64 a1)
{
  int result; // eax
  unsigned __int16 v3; // di
  int v4; // eax
  unsigned __int16 v5; // ax
  __int64 v6; // rcx
  unsigned __int16 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  while ( 1 )
  {
    result = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
    if ( !result )
      return result;
    if ( result != 2 )
    {
      if ( !*(_DWORD *)(a1 + 116) && (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
      {
        std::_Xregex_error(2LL);
        __debugbreak();
      }
      if ( *(_DWORD *)(a1 + 124) == 45 )
      {
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v3 = *(_WORD *)(a1 + 116);
        v4 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_ClassAtom(a1);
        if ( !v4 )
        {
          v10 = *(unsigned __int16 *)(a1 + 116);
          v11 = a1 + 64;
          if ( (unsigned __int16)v10 >= 0x100u )
            std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(v11, v10);
          else
            std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_bitmap(v11, v10);
          return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_bitmap(a1 + 64, 45LL);
        }
        if ( v4 == 2 )
          goto LABEL_16;
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v5 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 104), *(unsigned __int16 *)(a1 + 116));
          v6 = *(_QWORD *)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v5;
          v3 = std::_Regex_traits<wchar_t>::translate(v6, v3);
        }
        v7 = *(_WORD *)(a1 + 116);
        if ( v7 < v3 )
        {
LABEL_16:
          std::_Xregex_error(8LL);
          __debugbreak();
        }
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_range(a1 + 64, v3, v7);
      }
      else
      {
        v8 = *(unsigned __int16 *)(a1 + 116);
        v9 = a1 + 64;
        if ( (unsigned __int16)v8 >= 0x100u )
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(v9, v8);
        else
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_bitmap(v9, v8);
      }
    }
  }
}
