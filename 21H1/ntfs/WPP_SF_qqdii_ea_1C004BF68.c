/*
 * XREFs of WPP_SF_qqdii @ 0x1C004BF68
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C013A674 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqdii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids);
}
