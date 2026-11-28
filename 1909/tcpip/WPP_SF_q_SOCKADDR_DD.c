/*
 * XREFs of WPP_SF_q_SOCKADDR_DD @ 0x1C01518FC
 * Callers:
 *     RawSendMessagesOnPathCreation @ 0x1C008F790 (RawSendMessagesOnPathCreation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q_SOCKADDR_DD(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  __int64 v6; // [rsp+B0h] [rbp+28h]
  __int64 v7; // [rsp+B8h] [rbp+30h] BYREF
  va_list va1; // [rsp+B8h] [rbp+30h]
  va_list va2; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d56a79283ab23c67fc384002d316b44c_Traceguids,
           13LL,
           (__int64 *)va,
           8LL,
           v6 + 8,
           2LL,
           *(_QWORD *)v6,
           *(unsigned __int16 *)(v6 + 8),
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
