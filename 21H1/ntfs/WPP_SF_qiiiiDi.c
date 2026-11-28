/*
 * XREFs of WPP_SF_qiiiiDi @ 0x1C004AD68
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C0225060 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qiiiiDi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_af6d2ead179f39204f1c6cf765be52ac_Traceguids);
}
