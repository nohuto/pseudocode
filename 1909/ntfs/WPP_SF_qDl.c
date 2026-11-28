/*
 * XREFs of WPP_SF_qDl @ 0x1C004FCC4
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0229364 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_319aa11ec52b3e5119720e5797ab9e3b_Traceguids);
}
