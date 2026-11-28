/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C0200654
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01FFAE0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C020038C (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(__int64 a1, __int64 a2)
{
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2757905LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2757905LL);
  }
  NtfsSaveQuotaFlags((_QWORD *)a1, a2);
  *(_DWORD *)(a1 + 4) |= 0x40400u;
  *(_DWORD *)(a1 + 8) |= 0x40u;
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
}
