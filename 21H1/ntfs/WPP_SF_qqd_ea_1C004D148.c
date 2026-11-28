/*
 * XREFs of WPP_SF_qqd @ 0x1C004D148
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C0193DF4 (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9b57e338dc973dac5c9a45a0d6f1770e_Traceguids);
}
