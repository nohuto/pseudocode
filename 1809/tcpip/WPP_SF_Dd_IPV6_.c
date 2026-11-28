/*
 * XREFs of WPP_SF_Dd_IPV6_ @ 0x1C0186510
 * Callers:
 *     IppLeaveGroupAtFl @ 0x1C009EED8 (IppLeaveGroupAtFl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Dd_IPV6_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b00cd6be9ebb3f0644297623e9ef0b7e_Traceguids);
}
