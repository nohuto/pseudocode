/*
 * XREFs of NtfsAddBadCluster @ 0x1C01BB4DC
 * Callers:
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateBitmapRun @ 0x1C0111144 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 *i; // rbx
  LONGLONG SectorCountFromLbn[7]; // [rsp+40h] [rbp-38h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 88);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAllocateBitmapRun((__int64)a1, a2, a3, 1LL, 0);
  for ( i = *(__int64 **)(a2 + 1592); i != (__int64 *)(a2 + 1592); i = (__int64 *)*i )
  {
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), a3, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
    {
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), a3, 1LL);
      --i[6];
      --*(_QWORD *)(a2 + 304);
      if ( (i[7] & 0x20) != 0 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
        --*(_QWORD *)(a2 + 320);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
      }
      break;
    }
  }
  if ( !NtfsAddNtfsMcbEntry((_QWORD *)(v6 + 384), a3, a3, 1uLL, 0, 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225626LL, 264955LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 264955LL);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
}
