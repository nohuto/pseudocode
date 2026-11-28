/*
 * XREFs of WPP_SF_DDDDDD @ 0x1C01475D0
 * Callers:
 *     TcpMppNppEvaluationWorkerRoutine @ 0x1C0146C00 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ec6868f5980836ba609ffac1579a46b0_Traceguids);
}
