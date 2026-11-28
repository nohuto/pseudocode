/*
 * XREFs of WPP_SF_qdddd @ 0x1C0182F30
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C0182890 (IPsecCacheTLShimEpoch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qdddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9bbc16ba042435e51bff9ba1021f2980_Traceguids);
}
