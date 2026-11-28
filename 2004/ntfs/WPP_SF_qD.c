/*
 * XREFs of WPP_SF_qD @ 0x1C0043E24
 * Callers:
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0015308 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0020A20 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDeleteDaxVcb @ 0x1C002A850 (NtfsDeleteDaxVcb.c)
 *     NtfsInitializeDaxVcb @ 0x1C0053768 (NtfsInitializeDaxVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCheckForTrimThrottling @ 0x1C012620C (NtfsCheckForTrimThrottling.c)
 *     NtfsDeallocateClusters @ 0x1C012623C (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0127C10 (NtfsAllocateClustersPriv.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C020628C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsRepairCopiesInternal @ 0x1C0221194 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C02220B8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDsmAction @ 0x1C0224168 (NtfsScrubDsmAction.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0224C68 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsSetShortNameBehavior @ 0x1C0228BD0 (NtfsSetShortNameBehavior.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0252E88 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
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
