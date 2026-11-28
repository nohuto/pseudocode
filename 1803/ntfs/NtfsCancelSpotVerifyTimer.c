/*
 * XREFs of NtfsCancelSpotVerifyTimer @ 0x1C01AA860
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0120024 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01A55A4 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01AD7F0 (NtfsSpotVerifyExpiryWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCancelSpotVerifyTimer(__int64 a1, struct _ERESOURCE *a2)
{
  char v3; // r14
  char v4; // di
  struct _ERESOURCE *v5; // rsi

  v3 = 0;
  v4 = 0;
  v5 = a2 + 62;
  if ( !ExIsResourceAcquiredSharedLite(a2 + 62) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v4 = 1;
  }
  if ( (__int64)a2[63].OwnerTable > 0 )
  {
    a2[63].OwnerTable = 0LL;
    v3 = 1;
  }
  if ( v4 )
    ExReleaseResourceLite(v5);
  return v3;
}
