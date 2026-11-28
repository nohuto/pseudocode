/*
 * XREFs of WPP_SF_qDl @ 0x1C00543B0
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0254798 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_66d98d91eb6c341a0267db18321a5912_Traceguids);
}
