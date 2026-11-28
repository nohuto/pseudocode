/*
 * XREFs of IN6ADDR_ISUNSPECIFIED @ 0x1C0040D0C
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     InetResolveSockAddrToAf @ 0x1C008CD70 (InetResolveSockAddrToAf.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0040D34 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

BOOLEAN __stdcall IN6ADDR_ISUNSPECIFIED(const SOCKADDR_IN6 *a)
{
  BOOLEAN v1; // dl

  v1 = 0;
  if ( !a->sin6_scope_id )
    return IN6_IS_ADDR_UNSPECIFIED(&a->sin6_addr) != 0;
  return v1;
}
