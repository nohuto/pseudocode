/*
 * XREFs of WPP_SF_qqqqi @ 0x1C004A6C4
 * Callers:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqqi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_f617b87ad087351f5cf6cd8464f4f786_Traceguids);
}
