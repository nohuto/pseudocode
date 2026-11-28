/*
 * XREFs of ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180180A24
 * Callers:
 *     ?_ClassAtom@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x180180118 (-_ClassAtom@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@s.c)
 * Callees:
 *     ??$lookup_classname@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBAFV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0_N@Z @ 0x180175EC0 (--$lookup_classname@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std.c)
 *     ?_Add_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV?$_Node_class@_WV?$regex_traits@_W@std@@@2@F_N@Z @ 0x18017EFD4 (-_Add_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEAV-$_Node_class@_WV-$regex_tra.c)
 *     ?_Add_equiv@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@0_J@Z @ 0x18017F090 (-_Add_equiv@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x18017FD90 (-_Char_to_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x180181E78 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Do_ex_class(
        __int64 a1,
        int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  unsigned int v5; // eax
  __int64 v6; // r14
  void *v7; // rbx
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
  v7 = *(void **)a1;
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
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(v3);
      v5 = *(_DWORD *)(v3 + 124);
      ++v6;
      a1 = v5;
    }
    while ( v5 != 58 );
  }
  if ( v5 != a2 )
  {
LABEL_26:
    std::_Xregex_error(v4);
    JUMPOUT(0x180180B73LL);
  }
  if ( a2 != 58 )
  {
    if ( a2 == 61 )
    {
      if ( v7 != *(void **)v3 )
      {
        std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Add_equiv(
          v3 + 64,
          v7,
          *(_QWORD *)v3,
          v6);
        goto LABEL_24;
      }
    }
    else
    {
      if ( a2 != 46 )
        goto LABEL_24;
      if ( v7 != *(void **)v3 )
      {
        std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Char_to_elts(
          a1,
          (unsigned __int16 *)v7,
          *(unsigned __int16 **)v3,
          v6,
          (unsigned int **)(*(_QWORD *)(v3 + 72) + 32LL));
        goto LABEL_24;
      }
    }
    std::_Xregex_error(0LL);
    __debugbreak();
  }
  v8 = std::_Regex_traits<wchar_t>::lookup_classname<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
         *(_QWORD *)(v3 + 104),
         (unsigned __int16 *)v7,
         *(unsigned __int16 **)v3,
         BYTE1(*(_DWORD *)(v3 + 112)) & 1);
  v9 = v8;
  if ( !v8 )
  {
    std::_Xregex_error(1LL);
    __debugbreak();
  }
  v10 = *(_QWORD *)(v3 + 72);
  std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_elts(v3 + 64, v10, v8, 0);
  *(_WORD *)(v10 + 64) |= v9;
LABEL_24:
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(v3);
  if ( *(_DWORD *)(v3 + 124) != 93 )
    goto LABEL_26;
  return std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>>::_Next(v3);
}
