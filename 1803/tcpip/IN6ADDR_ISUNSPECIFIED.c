/*
 * XREFs of IN6ADDR_ISUNSPECIFIED @ 0x1C006E31C
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 *     InetResolveSockAddrToAf @ 0x1C006C42C (InetResolveSockAddrToAf.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

BOOLEAN __stdcall IN6ADDR_ISUNSPECIFIED(const SOCKADDR_IN6 *a)
{
  BOOLEAN v1; // dl

  v1 = 0;
  if ( !a->sin6_scope_id )
    return IN6_IS_ADDR_UNSPECIFIED(&a->sin6_addr) != 0;
  return v1;
}
