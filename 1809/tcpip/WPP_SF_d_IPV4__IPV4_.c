/*
 * XREFs of WPP_SF_d_IPV4__IPV4_ @ 0x1C01878A0
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C0077F60 (IppDeliverListToProtocol.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_d_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_228f7b7035f13d9c13af743a1de650c6_Traceguids);
}
