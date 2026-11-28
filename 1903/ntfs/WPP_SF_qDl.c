/*
 * XREFs of WPP_SF_qDl @ 0x1C0050284
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0229AD4 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1f2ae2c5482d3440c096acf84a408b90_Traceguids);
}
