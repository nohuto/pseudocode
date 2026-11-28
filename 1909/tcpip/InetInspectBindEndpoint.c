/*
 * XREFs of InetInspectBindEndpoint @ 0x1C01328F4
 * Callers:
 *     TcpInspectBindEndpoint @ 0x1C0146BE0 (TcpInspectBindEndpoint.c)
 * Callees:
 *     QimInspectBindEndpoint @ 0x1C001C4D0 (QimInspectBindEndpoint.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     WfpAleAuthorizePort @ 0x1C015F8E4 (WfpAleAuthorizePort.c)
 */

__int64 __fastcall InetInspectBindEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8)
{
  int v9; // r14d
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF

  v9 = a4;
  QimInspectBindEndpoint(a4, a5, a7);
  HIDWORD(v13) = HIDWORD(a8);
  v10 = WfpAleAuthorizePort(v9, a6, a7, a5);
  v11 = v10;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
  {
    LODWORD(v13) = v10;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v14,
      a1,
      v9,
      9,
      v10 >= 0,
      v13,
      a1,
      0LL);
  }
  return v11;
}
