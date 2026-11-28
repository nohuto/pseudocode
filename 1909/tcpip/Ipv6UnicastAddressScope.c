/*
 * XREFs of Ipv6UnicastAddressScope @ 0x1C00A1B44
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C0065210 (FlpEdgeTraversalCalloutClassify.c)
 *     TcpEnumerateConnections @ 0x1C00A07DC (TcpEnumerateConnections.c)
 *     UdpReceiveControlMessages @ 0x1C00A14C8 (UdpReceiveControlMessages.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6UnicastAddressScope(const IN6_ADDR *a1)
{
  __int64 v2; // rcx
  char v3; // r8
  unsigned __int8 v4; // r9
  IN6_ADDR v5; // xmm0
  IN6_ADDR v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = (IN6_ADDR)0LL;
  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v5 = *a1;
    a1 = &v6;
    v6 = v5;
  }
  if ( a1->u.Byte[0] == 0xFE && (a1->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(a1) )
    return 2LL;
  if ( v3 == -2 && (v4 & *(_BYTE *)(v2 + 1)) == v4 )
    return 5LL;
  return 14LL;
}
