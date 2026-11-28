/*
 * XREFs of WPP_SF_qqxxDD @ 0x1C003C06C
 * Callers:
 *     NtfsModifyBitsInBitmap @ 0x1C01A0FA8 (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqxxDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids);
}
