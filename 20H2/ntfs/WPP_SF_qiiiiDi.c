/*
 * XREFs of WPP_SF_qiiiiDi @ 0x1C004A798
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C02247B0 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qiiiiDi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7858f502c90a3eeb3e2a4cf7ce9d3252_Traceguids);
}
