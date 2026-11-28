/*
 * XREFs of WPP_SF_qiiiqdi @ 0x1C0044C10
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C01FAA00 (NtfsZeroDaxRange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qiiiqdi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ab356e8a876b32bcdc13b55e94e0171e_Traceguids);
}
