/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0032D34
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C002E7E4 (IppCreateSortedAddressPairsEx.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     TcpEnumerateConnections @ 0x1C007B060 (TcpEnumerateConnections.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C008B678 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C0032D94 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(IN6_ADDR *a, int *a2)
{
  BOOLEAN v4; // al
  int v5; // r8d
  unsigned int v6; // ecx
  __int64 result; // rax

  if ( a->u.Byte[0] != 0xFF )
    Ipv6UnicastAddressScope(a);
  v4 = IN6_IS_ADDR_LOOPBACK(a);
  v6 = 0;
  if ( v4 || v5 == 14 )
    *a2 = 0;
  else
    v6 = *a2;
  result = v6 >> 28;
  if ( (_DWORD)result == v5 )
    *a2 = v6 & 0xFFFFFFF;
  return result;
}
