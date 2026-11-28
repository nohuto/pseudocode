/*
 * XREFs of WPP_SF_D_IPV6__IPV6_s @ 0x1C0169528
 * Callers:
 *     IppMulticastForwardingTrace @ 0x1C0168C64 (IppMulticastForwardingTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV6__IPV6_s(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a2fcb7b727803bcc90050a3078bc2c82_Traceguids);
}
