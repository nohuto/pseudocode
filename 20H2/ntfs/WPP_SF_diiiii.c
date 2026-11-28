/*
 * XREFs of WPP_SF_diiiii @ 0x1C0044550
 * Callers:
 *     NtfsWriteZerosToPages @ 0x1C01F9940 (NtfsWriteZerosToPages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_diiiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7708a80f88483d22936b2be73b44ddae_Traceguids);
}
