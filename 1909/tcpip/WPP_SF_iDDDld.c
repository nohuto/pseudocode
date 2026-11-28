/*
 * XREFs of WPP_SF_iDDDld @ 0x1C00D6C70
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0249BFC (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iDDDld(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d945f857ab7d333659b06f24384a37a2_Traceguids);
}
