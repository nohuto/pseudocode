/*
 * XREFs of NtfsInitializeViewIndexSearchKey @ 0x1C016EAC0
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C016DDFC (NtfsQueryViewIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

__int64 __fastcall NtfsInitializeViewIndexSearchKey(
        __int64 a1,
        int a2,
        const void **a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        unsigned int *a7)
{
  unsigned int v7; // edi
  size_t v9; // r14
  PVOID PoolWithTag; // rax
  char v13; // al
  unsigned int v14; // ebx
  PVOID v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8

  v7 = 0;
  v9 = a4;
  if ( !a5 && !a3 && (*(_DWORD *)(a6 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483654LL, 2952658LL);
    return (unsigned int)-2147483642;
  }
  if ( (*(_DWORD *)(a6 + 4) & 0x100) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a6 + 4), 0xFFFFFEFF);
  if ( a3 )
  {
    if ( *(unsigned __int16 *)a3 > a4 )
      LODWORD(v9) = *(unsigned __int16 *)a3;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v9, 0x7646744Eu);
    *(_QWORD *)(a1 + 8) = PoolWithTag;
    memset(PoolWithTag, 0, (unsigned int)v9);
    memmove(*(void **)(a1 + 8), a3[1], *(unsigned __int16 *)a3);
    v13 = NtfsStatusDebugFlags;
    v14 = -1073741809;
    *(_DWORD *)a1 = v9;
    if ( !v13 )
      goto LABEL_8;
    v18 = 2952708LL;
    goto LABEL_21;
  }
  v16 = ExAllocatePoolWithTag((POOL_TYPE)17, a4, 0x7646744Eu);
  *(_QWORD *)(a1 + 8) = v16;
  *(_DWORD *)a1 = v9;
  if ( !a5 )
  {
    v17 = *(_QWORD *)(a6 + 152);
    if ( v17 )
    {
      memmove(v16, *(const void **)((v17 & -(__int64)((*(_DWORD *)(a6 + 4) & 0x1000000) != 0)) + 0x178), v9);
      v14 = -2147483642;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_8:
        *a7 = v14;
        return v7;
      }
      v18 = 2952782LL;
LABEL_21:
      NtfsStatusTraceAndDebugInternal(0LL, v14, v18);
      goto LABEL_8;
    }
  }
  memset(v16, 0, v9);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 2952737LL);
  *a7 = -1073741809;
  if ( a2 == 32 )
    **(_DWORD **)(a1 + 8) = 256;
  return v7;
}
