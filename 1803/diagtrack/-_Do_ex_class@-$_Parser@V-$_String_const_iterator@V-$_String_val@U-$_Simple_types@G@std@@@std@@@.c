/*
 * XREFs of ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801369D4
 * Callers:
 *     ?_ClassAtom@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180136188 (-_ClassAtom@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ??$lookup_classname@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBAFV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0_N@Z @ 0x18012F1A8 (--$lookup_classname@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 *     ?_Add_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXPEAV?$_Node_class@GV?$regex_traits@G@std@@@2@F_N@Z @ 0x180134E60 (-_Add_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_J@Z @ 0x180134F18 (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x180135E04 (-_Char_to_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x180137C2C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        __int64 a1,
        int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  unsigned int v5; // eax
  __int64 v6; // r14
  unsigned __int16 *v7; // rbx
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // si
  __int64 v10; // rbx

  v3 = a1;
  if ( a2 == 58 )
  {
    v4 = 1;
  }
  else if ( a2 == 61 )
  {
    v4 = 0;
  }
  else
  {
    v4 = a2 != 46 ? 0xE : 0;
  }
  v5 = *(_DWORD *)(a1 + 124);
  v6 = 0LL;
  v7 = *(unsigned __int16 **)a1;
  if ( v5 != 58 )
  {
    a1 = v5;
    do
    {
      v5 = a1;
      if ( (_DWORD)a1 == 61 )
        break;
      if ( (_DWORD)a1 == 46 )
        break;
      if ( (_DWORD)a1 == -1 )
        break;
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(v3);
      v5 = *(_DWORD *)(v3 + 124);
      ++v6;
      a1 = v5;
    }
    while ( v5 != 58 );
  }
  if ( v5 != a2 )
  {
    std::_Xregex_error(v4);
    __debugbreak();
  }
  switch ( a2 )
  {
    case ':':
      v8 = std::_Regex_traits<unsigned short>::lookup_classname<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
             *(_QWORD *)(v3 + 104),
             v7,
             *(unsigned __int16 **)v3,
             BYTE1(*(_DWORD *)(v3 + 112)) & 1);
      v9 = v8;
      if ( !v8 )
      {
        std::_Xregex_error(1LL);
        __debugbreak();
      }
      v10 = *(_QWORD *)(v3 + 72);
      std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_elts(
        v3 + 64,
        v10,
        v8,
        0);
      *(_WORD *)(v10 + 64) |= v9;
      break;
    case '=':
      if ( v7 == *(unsigned __int16 **)v3 )
      {
        std::_Xregex_error(0LL);
        __debugbreak();
      }
      std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        v3 + 64,
        v7,
        *(_QWORD *)v3,
        v6);
      break;
    case '.':
      if ( v7 == *(unsigned __int16 **)v3 )
      {
        std::_Xregex_error(0LL);
        __debugbreak();
      }
      std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        a1,
        v7,
        *(unsigned __int16 **)v3,
        v6,
        (unsigned int **)(*(_QWORD *)(v3 + 72) + 32LL));
      break;
  }
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(v3);
  if ( *(_DWORD *)(v3 + 124) != 93 )
  {
    std::_Xregex_error(v4);
    __debugbreak();
  }
  return std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(v3);
}
