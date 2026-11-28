/*
 * XREFs of WPP_SF_s_IPV6_q @ 0x1C012AC48
 * Callers:
 *     WfpAleLogRemoteAddressAndProxyValidation @ 0x1C012B2BC (WfpAleLogRemoteAddressAndProxyValidation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_s_IPV6_q(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_51655cb151c639e039db7be007c41bef_Traceguids,
           a2,
           "WfpAleLogRemoteAddressAndProxyValidation",
           41LL,
           a5,
           16LL,
           (__int64 *)va,
           8LL,
           0LL);
}
