/*
 * XREFs of InetInspectBindEndpoint @ 0x1C00F00D4
 * Callers:
 *     TcpInspectBindEndpoint @ 0x1C0111B90 (TcpInspectBindEndpoint.c)
 * Callees:
 *     QimInspectBindEndpoint @ 0x1C005129C (QimInspectBindEndpoint.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleAuthorizePort @ 0x1C0132724 (WfpAleAuthorizePort.c)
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
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D4B & 0x10) != 0 )
  {
    LODWORD(v13) = v10;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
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
