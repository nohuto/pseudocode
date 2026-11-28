/*
 * XREFs of WPP_SF_qD @ 0x1C0041848
 * Callers:
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C00220A0 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDeleteDaxVcb @ 0x1C00299DC (NtfsDeleteDaxVcb.c)
 *     NtfsInitializeDaxVcb @ 0x1C004F7EC (NtfsInitializeDaxVcb.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00BCEC0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00EDF48 (NtfsCheckForTrimThrottling.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 *     NtfsAbortTransaction @ 0x1C01192EC (NtfsAbortTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01DD710 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD1F0 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01FE08C (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDsmAction @ 0x1C0200004 (NtfsScrubDsmAction.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0200A7C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsSetShortNameBehavior @ 0x1C0204B38 (NtfsSetShortNameBehavior.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0229364 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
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
