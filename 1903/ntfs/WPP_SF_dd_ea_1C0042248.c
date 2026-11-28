/*
 * XREFs of WPP_SF_dd @ 0x1C0042248
 * Callers:
 *     NtfsZeroDaxRangeInternal @ 0x1C01D1DD8 (NtfsZeroDaxRangeInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d80eb0ba6b7131d409aefe8410180c8c_Traceguids);
}
