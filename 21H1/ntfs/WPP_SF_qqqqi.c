/*
 * XREFs of WPP_SF_qqqqi @ 0x1C004E7FC
 * Callers:
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqqi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids);
}
