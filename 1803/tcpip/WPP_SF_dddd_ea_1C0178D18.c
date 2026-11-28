/*
 * XREFs of WPP_SF_dddd @ 0x1C0178D18
 * Callers:
 *     IsTrafficMatchV4 @ 0x1C022DF90 (IsTrafficMatchV4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_481bfb6865233005a18ec3a38c1caeee_Traceguids);
}
