/*
 * XREFs of WPP_SF_qiiiqdi @ 0x1C0044640
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C01FA100 (NtfsZeroDaxRange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qiiiqdi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7708a80f88483d22936b2be73b44ddae_Traceguids);
}
