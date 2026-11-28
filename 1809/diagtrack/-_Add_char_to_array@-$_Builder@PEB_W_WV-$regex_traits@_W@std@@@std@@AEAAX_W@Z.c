/*
 * XREFs of ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x18017EE6C
 * Callers:
 *     ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAX_W0@Z @ 0x18017F208 (-_Add_range@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_ClassRanges@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXXZ @ 0x1801802A0 (-_ClassRanges@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@.c)
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1802329C8 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_char_to_array(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 v2; // di
  __int64 v4; // rbx
  _DWORD *v5; // rcx

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
    v2 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), a2);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_DWORD **)(v4 + 48);
  if ( !v5 )
  {
    v5 = operator new(0x10uLL);
    *v5 = 0;
    v5[1] = 0;
    *((_QWORD *)v5 + 1) = 0LL;
    *(_QWORD *)(v4 + 48) = v5;
  }
  return std::_Buf<wchar_t>::_Insert(v5, v2);
}
