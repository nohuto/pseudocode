/*
 * XREFs of InetInspectRaw @ 0x1C008CA10
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C008C6D0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     WfpAleAuthorizeRAW @ 0x1C008CA84 (WfpAleAuthorizeRAW.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // si
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF

  v5 = a4;
  v7 = WfpAleAuthorizeRAW(a4, a2, a3, a5);
  v8 = v7;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v10,
      a1,
      v5,
      14,
      v7 >= 0,
      v7,
      a1,
      0LL);
  return v8;
}
