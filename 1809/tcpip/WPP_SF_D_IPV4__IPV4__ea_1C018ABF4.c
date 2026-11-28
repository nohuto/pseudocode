/*
 * XREFs of WPP_SF_D_IPV4__IPV4_ @ 0x1C018ABF4
 * Callers:
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2393b3a037723d82c3f131c0b16f7bb6_Traceguids);
}
