/*
 * XREFs of WPP_SF_qDDDDDDD @ 0x1C0145238
 * Callers:
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids);
}
