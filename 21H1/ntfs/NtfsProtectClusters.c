/*
 * XREFs of NtfsProtectClusters @ 0x1C001DE74
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x1C013B89C (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsAreClustersUnprotected @ 0x1C001E6F0 (NtfsAreClustersUnprotected.c)
 *     NtfsRemoveCachedRun @ 0x1C013BB5C (NtfsRemoveCachedRun.c)
 */

char __fastcall NtfsProtectClusters(__int64 a1, __int64 a2, unsigned __int64 a3, LONGLONG a4)
{
  if ( a3 > 0xFFFFFFFF
    || a4 < 1
    || a4 > (__int64)(0x100000000LL - a3)
    || !(unsigned __int8)NtfsAreClustersUnprotected(a2, a3, a4) )
  {
    return 0;
  }
  NtfsRemoveCachedRun(a1, a2, a3, a4);
  FsRtlAddBaseMcbEntry((PBASE_MCB)(a2 + 1864), a3, a3, a4);
  *(_QWORD *)(a2 + 1888) += a4;
  return 1;
}
