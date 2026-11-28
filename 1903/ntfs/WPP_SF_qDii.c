/*
 * XREFs of WPP_SF_qDii @ 0x1C005A1B8
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C0059C70 (NtfsPostVcbIsCorrupt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_729223c3aa693ce10e212af69d75a969_Traceguids);
}
