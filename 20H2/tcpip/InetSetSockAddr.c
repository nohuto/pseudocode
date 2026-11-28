/*
 * XREFs of InetSetSockAddr @ 0x1C0006108
 * Callers:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0004088 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpIoControlTcb @ 0x1C006BDF0 (TcpIoControlTcb.c)
 *     RawIoControlEndpoint @ 0x1C009135C (RawIoControlEndpoint.c)
 *     RawBeginMessageIndication @ 0x1C0092E58 (RawBeginMessageIndication.c)
 *     TcpGetSockOptTcb @ 0x1C009CF30 (TcpGetSockOptTcb.c)
 *     UdpReceiveControlMessages @ 0x1C009F5B8 (UdpReceiveControlMessages.c)
 *     TcpInspectConnectionOnListener @ 0x1C010B394 (TcpInspectConnectionOnListener.c)
 *     TcpIoControlListener @ 0x1C010B5C4 (TcpIoControlListener.c)
 *     UdpEnumerateEndpoints @ 0x1C011B3E8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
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
