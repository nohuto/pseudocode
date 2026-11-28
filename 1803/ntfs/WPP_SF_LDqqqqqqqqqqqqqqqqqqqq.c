/*
 * XREFs of WPP_SF_LDqqqqqqqqqqqqqqqqqqqq @ 0x1C0045F7C
 * Callers:
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_LDqqqqqqqqqqqqqqqqqqqq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_43223fae81843a6433edd0bc84cc6f16_Traceguids);
}
