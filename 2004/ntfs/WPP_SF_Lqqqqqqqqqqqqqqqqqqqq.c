/*
 * XREFs of WPP_SF_Lqqqqqqqqqqqqqqqqqqqq @ 0x1C004DF10
 * Callers:
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Lqqqqqqqqqqqqqqqqqqqq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids);
}
