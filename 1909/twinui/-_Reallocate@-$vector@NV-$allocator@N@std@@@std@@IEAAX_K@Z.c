/*
 * XREFs of ?_Reallocate@?$vector@NV?$allocator@N@std@@@std@@IEAAX_K@Z @ 0x1802569C8
 * Callers:
 *     ?_Reserve@?$vector@NV?$allocator@N@std@@@std@@IEAAX_K@Z @ 0x180256FE0 (-_Reserve@-$vector@NV-$allocator@N@std@@@std@@IEAAX_K@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802FB6A0 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 */

char *__fastcall std::vector<double>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rbx
  char *v5; // rax
  __int64 v6; // r14
  char *result; // rax
  char *v8; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v5 = (char *)operator new(8 * a2), v4 = v5, (v8 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove_0(v4, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
    if ( *(_QWORD *)a1 )
      operator delete(*(void **)a1);
    *(_QWORD *)(a1 + 16) = &v4[8 * a2];
    result = &v4[8 * v6];
    *(_QWORD *)(a1 + 8) = result;
    *(_QWORD *)a1 = v4;
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return result;
}
