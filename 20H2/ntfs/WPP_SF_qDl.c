/*
 * XREFs of WPP_SF_qDl @ 0x1C0053DE0
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0254108 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3a9741d024cc38c05bbcca921fb99137_Traceguids);
}
