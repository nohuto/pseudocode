/*
 * XREFs of WPP_SF_iD @ 0x1C0045C28
 * Callers:
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E447C (NtfsQueryDaxExtentsInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_iD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, TRACEHANDLE *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &Context.Logger,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
