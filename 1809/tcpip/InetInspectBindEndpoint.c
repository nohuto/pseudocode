/*
 * XREFs of InetInspectBindEndpoint @ 0x1C0130644
 * Callers:
 *     TcpInspectBindEndpoint @ 0x1C0144EDC (TcpInspectBindEndpoint.c)
 * Callees:
 *     QimInspectBindEndpoint @ 0x1C004F570 (QimInspectBindEndpoint.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     WfpAleAuthorizePort @ 0x1C015E148 (WfpAleAuthorizePort.c)
 */

__int64 __fastcall InetInspectBindEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        KSPIN_LOCK *a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8)
{
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF

  QimInspectBindEndpoint((__int64)a4, a5, a7);
  v12 = WfpAleAuthorizePort(a4, a6, v15, a2, a3, a8);
  v13 = v12;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    LODWORD(v16) = v12;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v17,
      a1,
      (char)a4,
      9,
      v12 >= 0,
      v16,
      a1,
      0LL);
  }
  return v13;
}
