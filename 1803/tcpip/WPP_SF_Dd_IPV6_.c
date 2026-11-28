/*
 * XREFs of WPP_SF_Dd_IPV6_ @ 0x1C015D160
 * Callers:
 *     IppLeaveGroupAtFl @ 0x1C0086084 (IppLeaveGroupAtFl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9ddd49168bf538ce792a0388fd117af2_Traceguids);
}
