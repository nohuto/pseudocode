/*
 * XREFs of WPP_SF_qqqil @ 0x1C0044018
 * Callers:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0015308 (NtfsSetOrClearBitsUsingBaseMcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqil(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids);
}
