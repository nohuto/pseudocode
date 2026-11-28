/*
 * XREFs of ?_Insert@?$_Buf@_W@std@@QEAAX_W@Z @ 0x180181378
 * Callers:
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x18017EDB8 (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_W@Z @ 0x18017EE6C (-_Add_char_to_array@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_W@Z.c)
 *     ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@QEAAX_W0@Z @ 0x18017F208 (-_Add_range@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x18017FD90 (-_Char_to_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std.c)
 *     ?_Char_to_elts@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU?$_Sequence@_W@2@@Z @ 0x18023251C (-_Char_to_elts@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0_JPEAPEAU-$_Sequence@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Buf<wchar_t>::_Insert(__int64 a1, __int16 a2)
{
  unsigned int v2; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v2 )
  {
    v5 = v2 + 16;
    v6 = _o_realloc(*(_QWORD *)(a1 + 8), 2LL * (v2 + 16));
    if ( !v6 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    *(_QWORD *)(a1 + 8) = v6;
    v2 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)a1 = v5;
  }
  v7 = v2;
  result = *(_QWORD *)(a1 + 8);
  *(_WORD *)(result + 2 * v7) = a2;
  ++*(_DWORD *)(a1 + 4);
  return result;
}
