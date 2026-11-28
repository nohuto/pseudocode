/*
 * XREFs of InetFormatRemoteSockAddrAtDispatchLevel @ 0x1C0133D20
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C00856A0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 */

__int64 __fastcall InetFormatRemoteSockAddrAtDispatchLevel(__int64 a1, int a2, int a3, int a4, __int16 a5)
{
  return InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(a1 + 24), a2, 1, a3, a4, a5);
}
