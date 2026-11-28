/*
 * XREFs of WPP_SF_qqDD @ 0x1C0043E78
 * Callers:
 *     NtfsRestartClearBitsInBitMap @ 0x1C0127080 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C0148338 (NtfsAllocateBitmapRun.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C01F6C8C (NtfsRestartSetBitsInBitMap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqDD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v6; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  __int64 v8; // [rsp+A8h] [rbp+30h] BYREF
  va_list va2; // [rsp+A8h] [rbp+30h]
  va_list va3; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v8 = va_arg(va3, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           (__int64 *)va2,
           4LL,
           va3,
           4LL,
           0LL);
}
