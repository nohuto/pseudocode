/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C01DE9E0
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01DDF70 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C01DE794 (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(_DWORD *a1, __int64 a2)
{
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 2757742LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 2757742LL);
  }
  NtfsSaveQuotaFlags(a1, a2);
  a1[1] |= 0x40400u;
  a1[2] |= 0x40u;
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
}
