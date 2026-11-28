/*
 * XREFs of WPP_SF_qdddd @ 0x1C01749F0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C0174370 (IPsecCacheTLShimEpoch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qdddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3a04ebfc826638ae02c1fba12e4cbb1e_Traceguids);
}
