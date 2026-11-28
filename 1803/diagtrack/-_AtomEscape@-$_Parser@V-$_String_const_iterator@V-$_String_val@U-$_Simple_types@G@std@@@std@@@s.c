/*
 * XREFs of ?_AtomEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x1801357E8
 * Callers:
 *     ?_Alternative@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180135440 (-_Alternative@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180134C60 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_N_N@Z @ 0x180135F0C (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std.c)
 *     ?_CharacterEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180135FAC (-_CharacterEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 *     ?_DecimalDigits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18013651C (-_DecimalDigits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 *     ?_Link_node@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x1801D166C (-_Link_node@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(
        __int64 a1)
{
  unsigned __int64 v2; // rdi
  int v3; // eax
  unsigned __int16 v4; // dx
  __int64 result; // rax
  _DWORD *v6; // [rsp+30h] [rbp+8h]

  if ( (*(_DWORD *)(a1 + 128) & 0x100) != 0
    && (unsigned __int8)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits() )
  {
    v2 = *(int *)(a1 + 116);
    v3 = *(_DWORD *)(a1 + 128);
    if ( !(_DWORD)v2 )
    {
      if ( (v3 & 0x100000) == 0 )
      {
        std::_Xregex_error(2LL);
        __debugbreak();
      }
      v4 = 0;
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               v4);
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
    return std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Link_node(
             a1 + 64,
             v6);
  }
  else
  {
    if ( (unsigned __int8)std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(a1) )
    {
      v4 = *(_WORD *)(a1 + 116);
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               v4);
    }
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (result = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
                     a1,
                     1LL),
          !(_BYTE)result) )
    {
      std::_Xregex_error(2LL);
      JUMPOUT(0x180135905LL);
    }
  }
  return result;
}
