/*
 * XREFs of WPP_SF_ @ 0x1C0041C18
 * Callers:
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C000EEC0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0020100 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPagingFileIo @ 0x1C002E7B0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0044658 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00BCEC0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFindPrefixHashEntry @ 0x1C0125AB0 (NtfsFindPrefixHashEntry.c)
 *     NtfsWriteZerosToPages @ 0x1C01D00C4 (NtfsWriteZerosToPages.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E447C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD1F0 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01FE420 (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C0227FC0 (NtfsFsdShutdown.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0229364 (NtfsAddToMatchingDeallocatedClusters.c)
 *     DriverEntry @ 0x1C0267944 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
