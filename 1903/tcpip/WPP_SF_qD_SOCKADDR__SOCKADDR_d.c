/*
 * XREFs of WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C0151E30
 * Callers:
 *     RawSendMessages @ 0x1C008DE94 (RawSendMessages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD_SOCKADDR__SOCKADDR_d(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+C8h] [rbp+20h] BYREF
  va_list va; // [rsp+C8h] [rbp+20h]
  __int64 v6; // [rsp+D0h] [rbp+28h] BYREF
  va_list va1; // [rsp+D0h] [rbp+28h]
  __int64 v8; // [rsp+D8h] [rbp+30h]
  __int64 v9; // [rsp+E0h] [rbp+38h]
  va_list va2; // [rsp+E8h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  v8 = va_arg(va2, _QWORD);
  v9 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d56a79283ab23c67fc384002d316b44c_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v8 + 8,
           2LL,
           *(_QWORD *)v8,
           *(unsigned __int16 *)(v8 + 8),
           v9 + 8,
           2LL,
           *(_QWORD *)v9,
           *(unsigned __int16 *)(v9 + 8),
           va2,
           4LL,
           0LL);
}
