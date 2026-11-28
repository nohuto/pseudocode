/*
 * XREFs of InetInspectSocketOption @ 0x1C0002D8C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0044364 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C0083444 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAleProcessSocketOption @ 0x1C0002E24 (WfpAleProcessSocketOption.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectSocketOption(
        __int64 a1,
        KSPIN_LOCK *a2,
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

  v9 = (char)a2;
  v10 = WfpAleProcessSocketOption(a2, a6, a7, a8);
  v11 = v10;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
    McTemplateK0ppqqq(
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
