/*
 * XREFs of WPP_SF_qDDDDDDD @ 0x1C010F45C
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00025A4 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids);
}
