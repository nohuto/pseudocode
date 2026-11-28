/*
 * XREFs of WPP_SF_DDIIII @ 0x1C0109D70
 * Callers:
 *     TcpMppEvaluateFootprint @ 0x1C0108724 (TcpMppEvaluateFootprint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDIIII(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ec6868f5980836ba609ffac1579a46b0_Traceguids);
}
