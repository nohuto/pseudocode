/*
 * XREFs of InetSetSockAddr @ 0x1C008E770
 * Callers:
 *     TcpIoControlTcb @ 0x1C0018464 (TcpIoControlTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     RawIoControlEndpoint @ 0x1C008DAC8 (RawIoControlEndpoint.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpIoControlListener @ 0x1C00C323C (TcpIoControlListener.c)
 *     TcpInspectConnectionOnListener @ 0x1C01420D4 (TcpInspectConnectionOnListener.c)
 *     UdpEnumerateEndpoints @ 0x1C014FD78 (UdpEnumerateEndpoints.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A27EC (IN6ADDR_SETV4MAPPED.c)
 */

__int64 __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, __int128 *a4, unsigned int a5, unsigned __int16 a6)
{
  if ( a1 != 23 )
    return INETADDR_SETSOCKADDR(a1, a3, a4, a5, a6);
  if ( !a2 )
  {
    a1 = 23;
    return INETADDR_SETSOCKADDR(a1, a3, a4, a5, a6);
  }
  return IN6ADDR_SETV4MAPPED(a3, a4, a5, a6);
}
