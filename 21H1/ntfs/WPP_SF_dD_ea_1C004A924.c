/*
 * XREFs of WPP_SF_dD @ 0x1C004A924
 * Callers:
 *     NtfsQueryBadRanges @ 0x1C021CDFC (NtfsQueryBadRanges.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_af6d2ead179f39204f1c6cf765be52ac_Traceguids);
}
