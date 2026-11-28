/*
 * XREFs of WPP_SF_ @ 0x1C00421D8
 * Callers:
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001A360 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001D560 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C001EA70 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsPagingFileIo @ 0x1C002EC40 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0044C18 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C81A0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFindPrefixHashEntry @ 0x1C0112F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsWriteZerosToPages @ 0x1C01D0F84 (NtfsWriteZerosToPages.c)
 *     NtfsPerformHotFix @ 0x1C01E40A0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E533C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD964 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01FEB94 (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C0228730 (NtfsFsdShutdown.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0229AD4 (NtfsAddToMatchingDeallocatedClusters.c)
 *     DriverEntry @ 0x1C0268944 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
