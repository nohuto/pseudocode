/*
 * XREFs of WPP_SF_di @ 0x1C0044A5C
 * Callers:
 *     NtfsWriteZerosToPages @ 0x1C01FA240 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRange @ 0x1C01FAA00 (NtfsZeroDaxRange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_di(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ab356e8a876b32bcdc13b55e94e0171e_Traceguids,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           8LL,
           0LL);
}
