/*
 * XREFs of ?_AtomEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x18017F7A0
 * Callers:
 *     ?_Alternative@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_NXZ @ 0x18017F5C8 (-_Alternative@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x18017EDB8 (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_N_N@Z @ 0x18017FEA4 (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@st.c)
 *     ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_NXZ @ 0x18017FF4C (-_CharacterEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@s.c)
 *     ?_DecimalDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_NXZ @ 0x1801804C0 (-_DecimalDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std.c)
 *     ?_Link_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180181860 (-_Link_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(
        __int64 a1)
{
  unsigned __int64 v2; // rdi
  int v3; // eax
  unsigned __int16 v4; // dx
  __int64 result; // rax
  _DWORD *v6; // [rsp+30h] [rbp+8h]

  if ( (*(_DWORD *)(a1 + 128) & 0x100) != 0
    && (unsigned __int8)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits() )
  {
    v2 = *(int *)(a1 + 116);
    v3 = *(_DWORD *)(a1 + 128);
    if ( !(_DWORD)v2 )
    {
      if ( (v3 & 0x100000) != 0 )
      {
        v4 = 0;
        return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(a1 + 64, v4);
      }
      goto LABEL_19;
    }
    if ( (v3 & 0x200) != 0 && (unsigned int)v2 > 9
      || *(_DWORD *)(a1 + 24) < (int)v2
      || *(_QWORD *)(a1 + 56) <= v2
      || ((1 << (v2 & 0x1F)) & *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * (v2 >> 5))) == 0 )
    {
      std::_Xregex_error(3LL);
      __debugbreak();
    }
    v6 = operator new(0x28uLL);
    v6[3] = 0;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &std::_Node_capture::`vftable';
    v6[2] = 15;
    v6[8] = v2;
    return std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Link_node(
             a1 + 64,
             v6);
  }
  else
  {
    if ( (unsigned __int8)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_CharacterEscape(a1) )
    {
      v4 = *(_WORD *)(a1 + 116);
      return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char(a1 + 64, v4);
    }
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (result = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_CharacterClassEscape(
                     a1,
                     1LL),
          !(_BYTE)result) )
    {
LABEL_19:
      std::_Xregex_error(2LL);
      JUMPOUT(0x18017F8B7LL);
    }
  }
  return result;
}
