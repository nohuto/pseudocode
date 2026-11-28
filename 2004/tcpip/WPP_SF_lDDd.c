/*
 * XREFs of WPP_SF_lDDd @ 0x1C01AF9FC
 * Callers:
 *     RssUpdateAdapter @ 0x1C0256A1C (RssUpdateAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_lDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5d51a43138e4357a8a60316d8482d105_Traceguids);
}
