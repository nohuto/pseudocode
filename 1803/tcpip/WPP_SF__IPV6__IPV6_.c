/*
 * XREFs of WPP_SF__IPV6__IPV6_ @ 0x1C0178794
 * Callers:
 *     IPSecTraceFilterV6 @ 0x1C022A004 (IPSecTraceFilterV6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV6__IPV6_(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_68b7a78128d8341236c27339cb2f9373_Traceguids,
           11LL,
           a4,
           16LL,
           a5,
           16LL,
           0LL);
}
