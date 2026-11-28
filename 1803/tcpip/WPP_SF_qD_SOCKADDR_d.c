/*
 * XREFs of WPP_SF_qD_SOCKADDR_d @ 0x1C0117E8C
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C0083C80 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD_SOCKADDR_d(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  __int64 v6; // [rsp+B0h] [rbp+28h] BYREF
  va_list va1; // [rsp+B0h] [rbp+28h]
  __int64 v8; // [rsp+B8h] [rbp+30h]
  va_list va2; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  v8 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6da814be6b0a348c6b551c4d7caca685_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v8 + 8,
           2LL,
           *(_QWORD *)v8,
           *(unsigned __int16 *)(v8 + 8),
           va2,
           4LL,
           0LL);
}
