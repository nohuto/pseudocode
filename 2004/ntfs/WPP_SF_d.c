/*
 * XREFs of WPP_SF_d @ 0x1C0044260
 * Callers:
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C00476A8 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0047A64 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsBugcheckExceptionFilter @ 0x1C004D7B4 (NtfsBugcheckExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6A50 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCompleteMdl @ 0x1C01F81B0 (NtfsCompleteMdl.c)
 *     NtfsScrubData @ 0x1C0222434 (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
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
