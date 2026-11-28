/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C0212A34
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0211ED0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C021277C (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(_DWORD *a1, __int64 a2)
{
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 2757744LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 2757744LL);
  }
  NtfsSaveQuotaFlags(a1, a2);
  a1[1] |= 0x40400u;
  a1[3] |= 0x40u;
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
}
