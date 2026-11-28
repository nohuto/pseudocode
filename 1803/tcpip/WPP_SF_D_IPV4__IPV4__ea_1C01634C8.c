/*
 * XREFs of WPP_SF_D_IPV4__IPV4_ @ 0x1C01634C8
 * Callers:
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4__IPV4_(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_80c891b1004b3373dde48f41e878e168_Traceguids);
}
