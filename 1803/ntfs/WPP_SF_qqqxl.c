/*
 * XREFs of WPP_SF_qqqxl @ 0x1C003BF78
 * Callers:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0022B00 (NtfsSetOrClearBitsUsingBaseMcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqxl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids);
}
