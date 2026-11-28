/*
 * XREFs of WPP_SF_ @ 0x1C0044994
 * Callers:
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C00057B0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C000A270 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E758 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsPagingFileIo @ 0x1C0031F70 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C00473D8 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8CC0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C013A674 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsWriteZerosToPages @ 0x1C01FA240 (NtfsWriteZerosToPages.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020C62C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C0222B04 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0223DA4 (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C02528C0 (NtfsFsdShutdown.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0254798 (NtfsAddToMatchingDeallocatedClusters.c)
 *     DriverEntry @ 0x1C0294A44 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
