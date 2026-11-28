/*
 * XREFs of WPP_SF__IPV6_d_IPV6_dd @ 0x1C012ECD8
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV6_d_IPV6_dd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  __int64 v7; // [rsp+B8h] [rbp+30h]
  __int64 v8; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64 *, __int64, __int64, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a0246e18aadc3f7ccf69a41c522cf7d5_Traceguids,
           18LL,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           v7,
           16LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
