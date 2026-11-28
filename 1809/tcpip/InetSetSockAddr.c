/*
 * XREFs of InetSetSockAddr @ 0x1C009A64C
 * Callers:
 *     TcpIoControlTcb @ 0x1C004B2A4 (TcpIoControlTcb.c)
 *     RawIoControlEndpoint @ 0x1C00ADBD4 (RawIoControlEndpoint.c)
 *     TcpIoControlListener @ 0x1C00CD8EC (TcpIoControlListener.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpInspectConnectionOnListener @ 0x1C0140824 (TcpInspectConnectionOnListener.c)
 *     UdpEnumerateEndpoints @ 0x1C014ECA8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00C1B50 (IN6ADDR_SETV4MAPPED.c)
 */

__int64 __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, __int64 a4, unsigned int a5, unsigned __int16 a6)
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
