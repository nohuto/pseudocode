/*
 * XREFs of WPP_SF_IIID @ 0x1C01524B4
 * Callers:
 *     IppFillPathInformation @ 0x1C005BBE0 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_deb74ca7dabf3193e60220d81a7bfdb4_Traceguids);
}
