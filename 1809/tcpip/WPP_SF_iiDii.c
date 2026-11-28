/*
 * XREFs of WPP_SF_iiDii @ 0x1C019E424
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024598C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiDii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_aab430c9eb193ec8136a878c958b9415_Traceguids);
}
