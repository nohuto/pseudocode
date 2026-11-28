/*
 * XREFs of WPP_SF_qqdii @ 0x1C0048AA0
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00BCEC0 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqdii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6d1106d66df9314a8b55d94bc2f8176a_Traceguids);
}
