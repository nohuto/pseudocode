/*
 * XREFs of WPP_SF_qiiiiDi @ 0x1C0047B2C
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C01FF5D8 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qiiiiDi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cb108853f39a35e0ce8a5f584d244ceb_Traceguids);
}
