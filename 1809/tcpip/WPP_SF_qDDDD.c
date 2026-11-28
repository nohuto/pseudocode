/*
 * XREFs of WPP_SF_qDDDD @ 0x1C014D3F0
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C014C43C (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c7f19c6e046e33e81f9f5da7d682bbdf_Traceguids);
}
