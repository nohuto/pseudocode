/*
 * XREFs of ?_Add_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEAV?$_Node_class@_WV?$regex_traits@_W@std@@@2@F_N@Z @ 0x18017EFD4
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAA_N_N@Z @ 0x18017FEA4 (-_CharacterClassEscape@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@st.c)
 *     ?_Do_ex_class@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180180A24 (-_Do_ex_class@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 *     ?_CharacterClassEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_N@Z @ 0x180232650 (-_CharacterClassEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x180232E48 (-_Do_ex_class@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?isctype@?$_Regex_traits@_W@std@@QEBA_N_WF@Z @ 0x180182D7C (-isctype@-$_Regex_traits@_W@std@@QEBA_N_WF@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_elts(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        char a4)
{
  unsigned int v4; // edi
  unsigned __int64 v6; // rsi
  __int64 result; // rax
  _BYTE *v11; // r8
  void *v12; // rbx

  v4 = 0;
  v6 = 0LL;
  do
  {
    result = std::_Regex_traits<wchar_t>::isctype(*(_QWORD *)(a1 + 24), (unsigned __int16)v4, a3);
    if ( (_BYTE)result != a4 )
    {
      v11 = *(_BYTE **)(a2 + 40);
      if ( !v11 )
      {
        v12 = operator new(0x20uLL);
        memset_0(v12, 0, 0x20uLL);
        v11 = v12;
        *(_QWORD *)(a2 + 40) = v12;
      }
      result = v4 & 7;
      v11[v6 >> 3] |= 1 << result;
    }
    ++v4;
    ++v6;
  }
  while ( v4 < 0x100 );
  return result;
}
