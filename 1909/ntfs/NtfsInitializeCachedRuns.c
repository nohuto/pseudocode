/*
 * XREFs of NtfsInitializeCachedRuns @ 0x1C015CAD8
 * Callers:
 *     NtfsInitializeAlignedCachedRuns @ 0x1C00412D8 (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsCreateDefaultTier @ 0x1C015C194 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x1C015C350 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAddDelWindow @ 0x1C013DF94 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsInitializeCachedRuns(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r9
  PVOID PoolWithTag; // rax
  size_t v8; // r8
  PVOID v9; // rax
  unsigned __int16 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 result; // rax
  unsigned __int16 v14; // [rsp+20h] [rbp-28h]
  unsigned __int16 v15; // [rsp+20h] [rbp-28h]

  *(_QWORD *)a3 = a2;
  *(_DWORD *)(a3 + 56) = 6619134;
  *(_QWORD *)(a3 + 8) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x300uLL, 0x4246744Eu);
  *(_QWORD *)(a3 + 16) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, 0x4246744Eu);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 32LL;
  do
  {
    v5 += 24LL;
    *(_QWORD *)(v5 + *(_QWORD *)(a3 + 8) - 16) = 0LL;
    *(_WORD *)(v5 + *(_QWORD *)(a3 + 8) - 8) = -1;
    *(_WORD *)(v4 + *(_QWORD *)(a3 + 16)) = -1;
    v4 += 2LL;
    --v6;
  }
  while ( v6 );
  *(_WORD *)(a3 + 60) = 32;
  *(_WORD *)(a3 + 68) = 32;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x40uLL, 0x4246744Eu);
  v8 = 2LL * *(unsigned __int16 *)(a3 + 68);
  *(_QWORD *)(a3 + 24) = PoolWithTag;
  memset(PoolWithTag, 0, v8);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 32) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x100uLL, 0x4246744Eu);
  v9 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x100uLL, 0x4246744Eu);
  v10 = *(_WORD *)(a3 + 60) - 1;
  *(_QWORD *)(a3 + 40) = v9;
  LOBYTE(v14) = 1;
  NtfsAddDelWindow(v11, (_QWORD *)a3, 0, v10, v14);
  LOBYTE(v15) = 0;
  NtfsAddDelWindow(v12, (_QWORD *)a3, 0, *(_WORD *)(a3 + 60) - 1, v15);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a3 + 62) = 0;
  *(_QWORD *)(a3 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  return result;
}
