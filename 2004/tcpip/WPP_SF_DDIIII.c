/*
 * XREFs of WPP_SF_DDIIII @ 0x1C01141D0
 * Callers:
 *     TcpMppEvaluateFootprint @ 0x1C0112C6C (TcpMppEvaluateFootprint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDIIII(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4314b8bca122376374c09d0a80327c73_Traceguids);
}
