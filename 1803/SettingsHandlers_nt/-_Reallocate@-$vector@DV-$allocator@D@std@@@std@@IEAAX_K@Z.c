/*
 * XREFs of ?_Reallocate@?$vector@DV?$allocator@D@std@@@std@@IEAAX_K@Z @ 0x180167F64
 * Callers:
 *     ?_Reserve@?$vector@DV?$allocator@D@std@@@std@@IEAAX_K@Z @ 0x180168344 (-_Reserve@-$vector@DV-$allocator@D@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x180093700 (--$_Allocate@D@std@@YAPEAD_KPEAD@Z.c)
 */

char *__fastcall std::vector<char>::_Reallocate(__int64 a1, size_t a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  char *result; // rax
  char *v8; // [rsp+40h] [rbp+8h]

  v4 = (char *)std::_Allocate<char>(a2);
  v5 = v4;
  v8 = v4;
  try
  {
    memmove_0(v4, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v5[a2];
  result = &v5[v6];
  *(_QWORD *)(a1 + 8) = &v5[v6];
  *(_QWORD *)a1 = v5;
  return result;
}
