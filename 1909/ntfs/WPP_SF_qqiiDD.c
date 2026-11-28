/*
 * XREFs of WPP_SF_qqiiDD @ 0x1C0041910
 * Callers:
 *     NtfsModifyBitsInBitmap @ 0x1C01CDC04 (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqiiDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids);
}
