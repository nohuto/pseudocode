/*
 * XREFs of WPP_SF_qDDDD @ 0x1C014D278
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C014C1D8 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2270a5d3a0a7347cf7ca056792b77038_Traceguids);
}
