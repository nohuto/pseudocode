/*
 * XREFs of WPP_SF_d @ 0x1C00406BC
 * Callers:
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C004362C (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0043958 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsBugcheckExceptionFilter @ 0x1C004A028 (NtfsBugcheckExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCompleteMdl @ 0x1C01BE394 (NtfsCompleteMdl.c)
 *     NtfsScrubData @ 0x1C01EBB10 (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_d(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           0LL);
}
