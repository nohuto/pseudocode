/*
 * XREFs of ?_Reallocate@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x180207AF8
 * Callers:
 *     ?_Reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@IEAAX_K@Z @ 0x180207BE4 (-_Reserve@-$vector@PEBGV-$allocator@PEBG@std@@@std@@IEAAX_K@Z.c)
 *     ?_Reserve@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18025C2C0 (-_Reserve@-$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V-$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x180019894 (memmove_0.c)
 */

char *__fastcall std::vector<CHX_MTF_DS::UDPLexTerm *>::_Reallocate(__int64 a1, unsigned __int64 a2)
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
