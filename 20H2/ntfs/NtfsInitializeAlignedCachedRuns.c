/*
 * XREFs of NtfsInitializeAlignedCachedRuns @ 0x1C0043A2C
 * Callers:
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0225D28 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeCachedRuns @ 0x1C0183CC0 (NtfsInitializeCachedRuns.c)
 */

char __fastcall NtfsInitializeAlignedCachedRuns(__int64 a1, __int64 a2, char a3)
{
  char v5; // r15
  char v6; // si
  int v7; // r14d
  _QWORD *i; // rsi
  _BYTE *PoolWithTag; // rbx
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-48h]
  unsigned __int16 v14; // [rsp+88h] [rbp+20h]

  v5 = 0;
  v6 = 0;
  v7 = 1 << a3;
  if ( (*(_DWORD *)(a2 + 568) & (1 << a3)) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    v5 = 1;
    LOBYTE(v12) = 1;
    if ( (*(_DWORD *)(a2 + 568) & v7) == 0 )
    {
      v14 = word_1C0096888;
      for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
      {
        if ( !i[a3 + 19] )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x48uLL, 0x4246744Eu);
          NtfsInitializeCachedRuns(v10, i - 1, PoolWithTag, v14, v12, PoolWithTag);
          PoolWithTag[70] = a3;
          i[a3 + 19] = PoolWithTag;
        }
      }
      *(_DWORD *)(a2 + 568) |= v7;
      v6 = 1;
    }
  }
  if ( v5 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  return v6;
}
