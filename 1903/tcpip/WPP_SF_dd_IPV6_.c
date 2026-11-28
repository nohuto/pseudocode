/*
 * XREFs of WPP_SF_dd_IPV6_ @ 0x1C019DD30
 * Callers:
 *     IPSecLogWfpValue @ 0x1C0243A34 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ceccc09071c93ea36df6c96469d537d7_Traceguids);
}
