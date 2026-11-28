/*
 * XREFs of WPP_SF_x @ 0x1C003BB0C
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_x(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1477779b229b3870c81bf6446f1ae100_Traceguids,
           10LL,
           (__int64 *)va,
           8LL,
           0LL);
}
