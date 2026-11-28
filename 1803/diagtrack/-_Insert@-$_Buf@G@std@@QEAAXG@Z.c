/*
 * XREFs of ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x180137210
 * Callers:
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x180134C60 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x180134D0C (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXGG@Z @ 0x18013508C (-_Add_range@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x180135E04 (-_Char_to_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1801D09E4 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Buf<unsigned short>::_Insert(__int64 a1, __int16 a2)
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
