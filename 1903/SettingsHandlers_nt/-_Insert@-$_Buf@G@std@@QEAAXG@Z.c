/*
 * XREFs of ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x18012FE7C
 * Callers:
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z @ 0x18012D8F4 (-_Add_char@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXG@Z.c)
 *     ?_Add_char_to_array@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXG@Z @ 0x18012D97C (-_Add_char_to_array@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXG@Z.c)
 *     ?_Add_range@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXGG@Z @ 0x18012DD24 (-_Add_range@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXGG@Z.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x18012E788 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Buf<unsigned short>::_Insert(__int64 a1, __int16 a2)
{
  unsigned int v2; // eax
  unsigned int v5; // edi
  void *v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v2 )
  {
    v5 = v2 + 16;
    v6 = realloc(*(void **)(a1 + 8), 2LL * (int)(v2 + 16));
    if ( !v6 )
      std::_Xbad_alloc();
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
