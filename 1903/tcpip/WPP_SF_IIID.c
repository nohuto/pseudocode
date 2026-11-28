/*
 * XREFs of WPP_SF_IIID @ 0x1C017FF28
 * Callers:
 *     IppFillPathInformation @ 0x1C0075BA0 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1392b1a8d46a300304901abbdc6378d8_Traceguids);
}
