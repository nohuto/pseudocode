/*
 * XREFs of WPP_SF_qDDD @ 0x1C004A97C
 * Callers:
 *     NtfsScrubData @ 0x1C0223DA4 (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_af6d2ead179f39204f1c6cf765be52ac_Traceguids);
}
