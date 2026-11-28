/*
 * XREFs of ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801D0E8C
 * Callers:
 *     ?_CharacterClass@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801D0AA8 (-_CharacterClass@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x180134D0C (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_char_to_bitmap@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXG@Z @ 0x180134D78 (-_Add_char_to_bitmap@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@.c)
 *     ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXGG@Z @ 0x18013508C (-_Add_range@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180138C8C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1801D0D10 (-_ClassAtom@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801D16A4 (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

int __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassRanges(
        __int64 a1)
{
  int result; // eax
  int v3; // eax
  unsigned __int16 v4; // di
  int v5; // eax
  unsigned __int16 v6; // ax
  __int64 *v7; // rcx
  unsigned __int16 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rbx

  while ( 1 )
  {
    result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(a1);
    if ( !result )
      break;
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
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(a1);
        v4 = *(_WORD *)(a1 + 116);
        v5 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(a1);
        if ( !v5 )
        {
          v10 = *(unsigned __int16 *)(a1 + 116);
          v11 = a1 + 64;
          if ( (unsigned __int16)v10 >= 0x100u )
            std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
              v11,
              v10);
          else
            std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_bitmap(
              v11,
              v10);
          return std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_bitmap(
                   v11,
                   45LL);
        }
        if ( v5 == 2 )
        {
          std::_Xregex_error(8LL);
          __debugbreak();
        }
        if ( (*(_DWORD *)(a1 + 112) & 0x800) != 0 )
        {
          v6 = std::_Regex_traits<unsigned short>::translate(*(__int64 **)(a1 + 104), *(_WORD *)(a1 + 116));
          v7 = *(__int64 **)(a1 + 104);
          *(_DWORD *)(a1 + 116) = v6;
          v4 = std::_Regex_traits<unsigned short>::translate(v7, v4);
        }
        v8 = *(_WORD *)(a1 + 116);
        if ( v8 < v4 )
        {
          std::_Xregex_error(8LL);
          __debugbreak();
        }
        std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_range(
          a1 + 64,
          v4,
          v8);
      }
      else
      {
        v9 = a1 + 64;
        if ( (unsigned __int16)v3 >= 0x100u )
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_array(
            v9,
            (unsigned __int16)v3);
        else
          std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_bitmap(
            v9,
            (unsigned __int16)v3);
      }
    }
  }
  return result;
}
