/*
 * XREFs of WPP_SF_qqqqi @ 0x1C004A80C
 * Callers:
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqqi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e5d86561cb2d3bf0fc8b678dd1b57e5b_Traceguids);
}
