/*
 * XREFs of WPP_SF_IIID @ 0x1C017E5D4
 * Callers:
 *     IppFillPathInformation @ 0x1C00637E0 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7f7a8f9b12e731fa1da53c16d6adac06_Traceguids);
}
