/*
 * XREFs of WPP_SF__guid_Di @ 0x1C01B9418
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01B7DA8 (FseProcessIncomingMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__guid_Di(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
           44LL,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           va1,
           8LL,
           0LL);
}
