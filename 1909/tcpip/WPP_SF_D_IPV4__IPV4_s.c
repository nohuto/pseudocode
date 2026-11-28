/*
 * XREFs of WPP_SF_D_IPV4__IPV4_s @ 0x1C0193890
 * Callers:
 *     IppMulticastForwardingTrace @ 0x1C0192FA0 (IppMulticastForwardingTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4__IPV4_s(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_36cb506944a636d2e955e88891659787_Traceguids);
}
