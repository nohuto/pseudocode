/*
 * XREFs of WPP_SF_iDDDld @ 0x1C00A795C
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024907C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iDDDld(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids);
}
