/*
 * XREFs of WPP_SF_qDl @ 0x1C004FC50
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C021EC78 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4189d17a2b6a3ec587e5b0457c46b8ce_Traceguids);
}
