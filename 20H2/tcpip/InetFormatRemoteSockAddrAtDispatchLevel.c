/*
 * XREFs of InetFormatRemoteSockAddrAtDispatchLevel @ 0x1C00FDF08
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002DB60 (UdpSendMessagesOnPath.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0004088 (InetFormatSockAddrAtDispatchLevel.c)
 */

char *__fastcall InetFormatRemoteSockAddrAtDispatchLevel(__int64 a1, char a2, int a3, int a4, __int16 a5)
{
  return InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a1 + 24), a2, 1, a3, a4, a5);
}
