/*
 * XREFs of InetSetSockAddr @ 0x1C008D0A0
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008C84 (TcpIoControlTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     RawIoControlEndpoint @ 0x1C008C3F8 (RawIoControlEndpoint.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpIoControlListener @ 0x1C00C12FC (TcpIoControlListener.c)
 *     TcpInspectConnectionOnListener @ 0x1C0142744 (TcpInspectConnectionOnListener.c)
 *     UdpEnumerateEndpoints @ 0x1C01503A8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A111C (IN6ADDR_SETV4MAPPED.c)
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
