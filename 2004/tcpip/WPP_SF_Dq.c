/*
 * XREFs of WPP_SF_Dq @ 0x1C01B5F9C
 * Callers:
 *     FseMidlObjectEncode @ 0x1C01B5D20 (FseMidlObjectEncode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dq(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7f97e886dc8c385154843f6826ef1d41_Traceguids,
           43LL,
           &v5,
           4LL,
           (__int64 *)va,
           8LL,
           0LL);
}
