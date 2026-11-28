/*
 * XREFs of WPP_SF_IIID @ 0x1C015C808
 * Callers:
 *     IppFillPathInformation @ 0x1C00360B0 (IppFillPathInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b5fdfb5893c33321bf4a781cdb423cbc_Traceguids);
}
