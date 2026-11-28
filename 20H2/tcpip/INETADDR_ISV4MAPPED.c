/*
 * XREFs of INETADDR_ISV4MAPPED @ 0x1C002F3DC
 * Callers:
 *     UdpSendMessages @ 0x1C002D240 (UdpSendMessages.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C002F8E8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F5A6C (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C00867D8 (IN6_IS_ADDR_V4MAPPED.c)
 */

BOOLEAN __fastcall INETADDR_ISV4MAPPED(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a1 + 8));
  else
    return 0;
}
