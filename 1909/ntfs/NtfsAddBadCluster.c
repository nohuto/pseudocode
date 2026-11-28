/*
 * XREFs of NtfsAddBadCluster @ 0x1C01CCB54
 * Callers:
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateBitmapRun @ 0x1C00EC6C4 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 *i; // rbx
  LONGLONG SectorCountFromLbn[7]; // [rsp+40h] [rbp-38h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 88);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAllocateBitmapRun(a1, a2, a3, 1LL, 0);
  for ( i = *(__int64 **)(a2 + 1600); i != (__int64 *)(a2 + 1600); i = (__int64 *)*i )
  {
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), a3, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
    {
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), a3, 1LL);
      --i[6];
      --*(_QWORD *)(a2 + 312);
      if ( (i[7] & 0x20) != 0 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
        --*(_QWORD *)(a2 + 328);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 712));
      }
      break;
    }
  }
  if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v6 + 384), a3, a3, 1uLL, 0, 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 264974LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264974LL);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
}
