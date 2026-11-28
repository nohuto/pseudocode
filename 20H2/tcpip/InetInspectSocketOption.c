/*
 * XREFs of InetInspectSocketOption @ 0x1C0002624
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C006C2C4 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C006CB88 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C0090DC4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C010BB50 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAleProcessSocketOption @ 0x1C00026BC (WfpAleProcessSocketOption.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectSocketOption(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v9; // si
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  v9 = a2;
  v10 = WfpAleProcessSocketOption(a2, a6, a7, a8);
  v11 = v10;
  if ( dword_1C0200D24 == 1 && (byte_1C0208D8B & 0x10) != 0 )
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v13,
      a1,
      v9,
      19,
      v10 >= 0,
      v10,
      a1,
      0LL);
  return v11;
}
