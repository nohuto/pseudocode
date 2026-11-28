/*
 * XREFs of WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015DE6C
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0007054 (WfpAleAuthorizeReceive.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0009C60 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0017220 (WfpAlepAuthorizeAccept.c)
 *     WfpAleAuthorizeAccept @ 0x1C0019AD0 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_S_IPV6_d_IPV6_dd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5, ...)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v9; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  __int64 v11; // [rsp+D0h] [rbp+38h]
  __int64 v12; // [rsp+D8h] [rbp+40h] BYREF
  va_list va1; // [rsp+D8h] [rbp+40h]
  va_list va2; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, __int64, __int64, __int64 *, __int64, __int64, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v7,
           a5,
           16LL,
           (__int64 *)va,
           4LL,
           v11,
           16LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
