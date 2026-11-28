/*
 * XREFs of NtfsSpotVerifyExpiryWorker @ 0x1C01AD7F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C01AA860 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceProactiveScan @ 0x1C01AB84C (NtfsForceProactiveScan.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C01AD190 (NtfsSetSpotVerifyTimer.c)
 */

__int64 __fastcall NtfsSpotVerifyExpiryWorker(__int64 a1, struct _ERESOURCE *a2)
{
  char v4; // si
  struct _ERESOURCE *v5; // r14
  __int64 OwnerTable; // rbx
  __int64 v7; // rcx

  v4 = 0;
  v5 = a2 + 62;
  if ( !ExIsResourceAcquiredSharedLite(a2 + 62) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v4 = 1;
  }
  OwnerTable = (__int64)a2[63].OwnerTable;
  if ( OwnerTable > 0 )
  {
    if ( (__int64)KeQueryUnbiasedInterruptTime() < OwnerTable )
    {
      NtfsSetSpotVerifyTimer(v7, a2, 0, 1, 0);
    }
    else
    {
      NtfsCancelSpotVerifyTimer(v7, a2);
      NtfsForceProactiveScan(a1, 0x802u, 0x159004205A1LL, 268435714);
    }
  }
  if ( v4 )
    ExReleaseResourceLite(v5);
  return NtfsPurgeFileRecordCache(a1);
}
