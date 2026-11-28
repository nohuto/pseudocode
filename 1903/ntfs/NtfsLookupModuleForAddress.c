/*
 * XREFs of NtfsLookupModuleForAddress @ 0x1C01DAFF8
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01D6C60 (NtfsBuildCorruptionCtx_CallStack.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 */

__int64 __fastcall NtfsLookupModuleForAddress(unsigned __int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  int v7; // r14d
  unsigned int v8; // edx
  unsigned __int16 v10; // bx
  __int64 v11; // rbp
  void *v12; // rcx
  size_t v13; // r15
  PVOID PoolWithTag; // rax

  *(_WORD *)a4 = 0;
  v7 = a1;
  v8 = 0;
  if ( !a3 )
    return 3221225473LL;
  while ( a1 < *(_QWORD *)a2 || a1 >= *(_QWORD *)a2 + (unsigned __int64)*(unsigned int *)(a2 + 8) )
  {
    ++v8;
    a2 += 272LL;
    if ( v8 >= a3 )
      return 3221225473LL;
  }
  v10 = 0;
  v11 = a2 + *(unsigned __int16 *)(a2 + 12);
  if ( *(_BYTE *)(v11 + 14) )
  {
    do
    {
      if ( *(_BYTE *)(v10 + v11 + 14) == 46 )
        break;
      if ( !++v10 )
        return 3221225473LL;
    }
    while ( *(_BYTE *)(v10 + v11 + 14) );
  }
  if ( *(_WORD *)(a4 + 2) >= v10 )
  {
    v13 = v10;
  }
  else
  {
    v12 = *(void **)(a4 + 8);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      *(_QWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 8) = 0LL;
    }
    v13 = v10;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v10, 0x6346744Eu);
    *(_QWORD *)(a4 + 8) = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    *(_WORD *)(a4 + 2) = v10;
  }
  memmove(*(void **)(a4 + 8), (const void *)(v11 + 14), v13);
  *(_WORD *)a4 = v10;
  *a5 = v7 - *(_DWORD *)a2;
  return 0LL;
}
