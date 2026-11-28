/*
 * XREFs of WPP_SF_diiiii @ 0x1C0042360
 * Callers:
 *     NtfsWriteZerosToPages @ 0x1C01D0F84 (NtfsWriteZerosToPages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_diiiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d80eb0ba6b7131d409aefe8410180c8c_Traceguids);
}
