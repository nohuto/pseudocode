/*
 * XREFs of WPP_SF_qDl @ 0x1C0053C50
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0252E88 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDl(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3ea0acc3108532413463107a7771142b_Traceguids);
}
