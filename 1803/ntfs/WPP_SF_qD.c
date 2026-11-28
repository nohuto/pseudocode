/*
 * XREFs of WPP_SF_qD @ 0x1C003D140
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0022B00 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00B6FB8 (NtfsCheckForTrimThrottling.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01B015C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CB790 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01CC5E4 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDsmAction @ 0x1C01CE4E0 (NtfsScrubDsmAction.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01CEF28 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsSetShortNameBehavior @ 0x1C01D2B14 (NtfsSetShortNameBehavior.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F6A6C (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
