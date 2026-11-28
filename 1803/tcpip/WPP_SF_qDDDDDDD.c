/*
 * XREFs of WPP_SF_qDDDDDDD @ 0x1C0105180
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00649B0 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids);
}
