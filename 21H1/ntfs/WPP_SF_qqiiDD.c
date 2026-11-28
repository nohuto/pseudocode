/*
 * XREFs of WPP_SF_qqiiDD @ 0x1C0044650
 * Callers:
 *     NtfsModifyBitsInBitmap @ 0x1C01F7BAC (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqiiDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_796d03a1f9a932fc48871ace637d7ed3_Traceguids);
}
