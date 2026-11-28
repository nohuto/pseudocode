/*
 * XREFs of WPP_SF_qqqil @ 0x1C0044778
 * Callers:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C001DF20 (NtfsSetOrClearBitsUsingBaseMcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqil(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_796d03a1f9a932fc48871ace637d7ed3_Traceguids);
}
