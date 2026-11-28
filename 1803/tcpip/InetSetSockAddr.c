/*
 * XREFs of InetSetSockAddr @ 0x1C0079B4C
 * Callers:
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     RawIoControlEndpoint @ 0x1C0083968 (RawIoControlEndpoint.c)
 *     RawBeginMessageIndication @ 0x1C0085928 (RawBeginMessageIndication.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpInspectConnectionOnListener @ 0x1C00FC760 (TcpInspectConnectionOnListener.c)
 *     TcpIoControlListener @ 0x1C00FC934 (TcpIoControlListener.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C002E250 (IN6ADDR_SETV4MAPPED.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 */

void __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, const IN_ADDR *a4, int a5, __int16 a6)
{
  if ( a1 != 23 )
    goto LABEL_2;
  if ( !a2 )
  {
    a1 = 23;
LABEL_2:
    INETADDR_SETSOCKADDR(a1, a3, (_DWORD)a4, a5, a6);
    return;
  }
  IN6ADDR_SETV4MAPPED(a3, a4, a5, a6);
}
