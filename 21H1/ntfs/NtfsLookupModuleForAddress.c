/*
 * XREFs of NtfsLookupModuleForAddress @ 0x1C0204674
 * Callers:
 *     NtfsOplockFillStackModuleInfo @ 0x1C004D560 (NtfsOplockFillStackModuleInfo.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02002E0 (NtfsBuildCorruptionCtx_CallStack.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 */

__int64 __fastcall NtfsLookupModuleForAddress(
        unsigned __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  int v9; // r14d
  unsigned int v10; // edx
  unsigned __int16 v12; // bx
  __int64 v13; // rbp
  void *v14; // rcx
  size_t v15; // r15
  PVOID PoolWithTag; // rax

  v9 = a1;
  v10 = 0;
  *(_WORD *)a4 = 0;
  if ( !a3 )
    return 3221225473LL;
  while ( a1 < *(_QWORD *)a2 || a1 >= *(_QWORD *)a2 + (unsigned __int64)*(unsigned int *)(a2 + 8) )
  {
    ++v10;
    a2 += 272LL;
    if ( v10 >= a3 )
      return 3221225473LL;
  }
  v12 = 0;
  v13 = a2 + *(unsigned __int16 *)(a2 + 12);
  if ( *(_BYTE *)(v13 + 14) )
  {
    do
    {
      if ( *(_BYTE *)(v12 + v13 + 14) == 46 )
        break;
      if ( !++v12 )
        return 3221225473LL;
    }
    while ( *(_BYTE *)(v12 + v13 + 14) );
  }
  if ( *(_WORD *)(a4 + 2) >= v12 )
  {
    v15 = v12;
  }
  else
  {
    v14 = *(void **)(a4 + 8);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_OWORD *)a4 = 0LL;
    }
    v15 = v12;
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v12, 0x6346744Eu);
    *(_QWORD *)(a4 + 8) = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    *(_WORD *)(a4 + 2) = v12;
  }
  memmove(*(void **)(a4 + 8), (const void *)(v13 + 14), v15);
  *(_WORD *)a4 = v12;
  *a5 = v9 - *(_DWORD *)a2;
  if ( a6 )
    *a6 = *(_QWORD *)a2;
  if ( a7 )
    *a7 = *(_DWORD *)(a2 + 8);
  return 0LL;
}
