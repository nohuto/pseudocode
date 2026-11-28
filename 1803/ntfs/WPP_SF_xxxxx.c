/*
 * XREFs of WPP_SF_xxxxx @ 0x1C003C208
 * Callers:
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_xxxxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids);
}
