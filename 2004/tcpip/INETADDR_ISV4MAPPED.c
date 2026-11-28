/*
 * XREFs of INETADDR_ISV4MAPPED @ 0x1C002298C
 * Callers:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0022E98 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F523C (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007E318 (IN6_IS_ADDR_V4MAPPED.c)
 */

BOOLEAN __fastcall INETADDR_ISV4MAPPED(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a1 + 8));
  else
    return 0;
}
