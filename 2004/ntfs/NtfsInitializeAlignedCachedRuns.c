/*
 * XREFs of NtfsInitializeAlignedCachedRuns @ 0x1C00438AC
 * Callers:
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0224C68 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeCachedRuns @ 0x1C019039C (NtfsInitializeCachedRuns.c)
 */

char __fastcall NtfsInitializeAlignedCachedRuns(__int64 a1, __int64 a2, char a3)
{
  char v5; // r15
  char v6; // si
  int v7; // r14d
  _QWORD *v8; // rsi
  char v9; // cl
  _BYTE *PoolWithTag; // rbx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-48h]

  v5 = 0;
  v6 = 0;
  v7 = 1 << a3;
  if ( (*(_DWORD *)(a2 + 568) & (1 << a3)) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    v5 = 1;
    if ( (*(_DWORD *)(a2 + 568) & v7) == 0 )
    {
      v8 = *(_QWORD **)(a2 + 512);
      v9 = a3;
      while ( v8 != (_QWORD *)(a2 + 512) )
      {
        v13 = v9;
        if ( !v8[v9 + 19] )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x48uLL, 0x4246744Eu);
          NtfsInitializeCachedRuns(v11, v8 - 1, PoolWithTag);
          PoolWithTag[70] = a3;
          v8[v13 + 19] = PoolWithTag;
          v9 = a3;
        }
        v8 = (_QWORD *)*v8;
      }
      *(_DWORD *)(a2 + 568) |= v7;
      v6 = 1;
    }
  }
  if ( v5 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  return v6;
}
