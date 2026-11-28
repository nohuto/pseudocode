/*
 * XREFs of WPP_SF_qqd @ 0x1C004A17C
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C015EFB8 (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bac61efddaa237a11050f769afc6e5af_Traceguids);
}
