/*
 * XREFs of WPP_SF_ @ 0x1C0044234
 * Callers:
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C0005650 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C0017CA0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsPagingFileIo @ 0x1C0031950 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0046C78 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8180 (NtfsFindPrefixHashEntry.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsWriteZerosToPages @ 0x1C01F8880 (NtfsWriteZerosToPages.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020AC6C (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C0221194 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0222434 (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C0250FB0 (NtfsFsdShutdown.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0252E88 (NtfsAddToMatchingDeallocatedClusters.c)
 *     DriverEntry @ 0x1C0293A44 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
