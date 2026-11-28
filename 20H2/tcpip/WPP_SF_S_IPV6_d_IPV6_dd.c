/*
 * XREFs of WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132F18
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C001CD50 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C001E910 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00248F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleAuthorizeReceive @ 0x1C0025CB0 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x1C0073C70 (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C00A61F8 (WfpAlepAuthorizeAcceptOld.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_S_IPV6_d_IPV6_dd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5, ...)
{
  unsigned int v5; // r10d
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
  v5 = a2;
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
           v5,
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
