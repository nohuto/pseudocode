/*
 * XREFs of WPP_SF_d_IPV4__IPV4_ @ 0x1C015E7D4
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C0054910 (IppDeliverListToProtocol.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_d_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cfc07af1525b3e0331ca56205ad3706a_Traceguids);
}
