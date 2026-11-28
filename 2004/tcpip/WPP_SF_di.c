/*
 * XREFs of WPP_SF_di @ 0x1C01B95B8
 * Callers:
 *     FseProcessRequestMessageCommon @ 0x1C01B849C (FseProcessRequestMessageCommon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_di(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
           28LL,
           &v5,
           4LL,
           (__int64 *)va,
           8LL,
           0LL);
}
