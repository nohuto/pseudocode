/*
 * XREFs of WPP_SF_qDDDD @ 0x1C01141A0
 * Callers:
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C01131E0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_910d485e210331af071df618b8bc5383_Traceguids);
}
