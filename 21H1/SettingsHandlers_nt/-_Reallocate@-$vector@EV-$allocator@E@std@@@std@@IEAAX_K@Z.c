/*
 * XREFs of ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x1800F84EC
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1800F8354 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1802358E4 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char>::_Reallocate(__int64 a1, size_t a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    v4 = (char *)operator new(a2);
    if ( !v4 )
      std::_Xbad_alloc();
  }
  memmove_0(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v4[a2];
  result = &v4[v5];
  *(_QWORD *)(a1 + 8) = &v4[v5];
  *(_QWORD *)a1 = v4;
  return result;
}
