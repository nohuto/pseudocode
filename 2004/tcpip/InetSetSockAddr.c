/*
 * XREFs of InetSetSockAddr @ 0x1C007DF94
 * Callers:
 *     TcpIoControlTcb @ 0x1C004DB40 (TcpIoControlTcb.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     RawIoControlEndpoint @ 0x1C008A4AC (RawIoControlEndpoint.c)
 *     RawBeginMessageIndication @ 0x1C008BF08 (RawBeginMessageIndication.c)
 *     TcpGetSockOptTcb @ 0x1C0096170 (TcpGetSockOptTcb.c)
 *     UdpReceiveControlMessages @ 0x1C0098238 (UdpReceiveControlMessages.c)
 *     TcpInspectConnectionOnListener @ 0x1C010AB34 (TcpInspectConnectionOnListener.c)
 *     TcpIoControlListener @ 0x1C010AD64 (TcpIoControlListener.c)
 *     UdpEnumerateEndpoints @ 0x1C011A8D8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 */

void __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, const IN_ADDR *a4, int a5, __int16 a6)
{
  if ( a1 != 23 )
    goto LABEL_4;
  if ( !a2 )
  {
    a1 = 23;
LABEL_4:
    INETADDR_SETSOCKADDR(a1, a3, (_DWORD)a4, a5, a6);
    return;
  }
  IN6ADDR_SETV4MAPPED(a3, a4, a5, a6);
}
