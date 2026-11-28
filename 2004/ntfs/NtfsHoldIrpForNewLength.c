/*
 * XREFs of NtfsHoldIrpForNewLength @ 0x1C0131A8C
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C01309E0 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0014E40 (NtfsPrePostIrpInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C00189B4 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 */

__int64 __fastcall NtfsHoldIrpForNewLength(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        _OWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned int v13; // esi
  _QWORD *PoolWithTag; // rdi
  _QWORD *v15; // rdx

  v13 = 259;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7646744Eu);
  memset(PoolWithTag, 0, 0x48uLL);
  *(_OWORD *)(PoolWithTag + 9) = *a7;
  *(_OWORD *)(PoolWithTag + 11) = a7[1];
  *(_OWORD *)(PoolWithTag + 13) = a7[2];
  *a8 = PoolWithTag + 9;
  *a9 = 48;
  *((_DWORD *)PoolWithTag + 16) = 0;
  PoolWithTag[6] = a3;
  PoolWithTag[2] = a4;
  PoolWithTag[7] = a2;
  *((_DWORD *)PoolWithTag + 17) = 1;
  if ( a5 )
    *((_DWORD *)PoolWithTag + 17) = 3;
  if ( *(_QWORD *)(a1 + 104) == a3 )
    NtfsPrePostIrpInternal(a1, a3, 0, 0, 1);
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  if ( NtfsSetCancelRoutine(a3, (__int64)NtfsCancelReadUsnJournal, (__int64)PoolWithTag, 1) )
  {
    v15 = *(_QWORD **)(a2 + 568);
    if ( *v15 != a2 + 560 )
      __fastfail(3u);
    *PoolWithTag = a2 + 560;
    PoolWithTag[1] = v15;
    *v15 = PoolWithTag;
    *(_QWORD *)(a2 + 568) = PoolWithTag;
  }
  else
  {
    v13 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2884766LL);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  return v13;
}
