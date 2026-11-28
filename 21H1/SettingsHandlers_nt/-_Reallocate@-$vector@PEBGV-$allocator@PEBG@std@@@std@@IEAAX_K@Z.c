/*
 * XREFs of ?_Reallocate@?$vector@PEBGV?$allocator@PEBG@std@@@std@@IEAAX_K@Z @ 0x1801B8750
 * Callers:
 *     ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x1801B8614 (-push_back@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1802358E4 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned short const *>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(8 * a2)) == 0LL )
      std::_Xbad_alloc();
  }
  memmove_0(v4, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v4[8 * a2];
  result = &v4[8 * v5];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
