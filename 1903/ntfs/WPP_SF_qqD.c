/*
 * XREFs of WPP_SF_qqD @ 0x1C0040610
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C0006340 (NtfsSendUnusedClustersHint.c)
 *     NtfsNonCachedIo @ 0x1C000FEB0 (NtfsNonCachedIo.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001C4E0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C004025C (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C00456DC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0045A14 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B6A94 (NtfsDeleteAllocationInternal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C81A0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsEnumOnMountToDeleteWorker @ 0x1C0179950 (NtfsEnumOnMountToDeleteWorker.c)
 *     NtfsScrubData @ 0x1C01FEB94 (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           va2,
           4LL,
           0LL);
}
