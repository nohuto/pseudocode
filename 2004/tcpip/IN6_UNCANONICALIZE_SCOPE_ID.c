/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C007E03C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C0045CE8 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0099BC4 (IppCreateSortedAddressPairsEx.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C004BE8C (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C004BF2C (IN6_IS_ADDR_LOOPBACK.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(__int128 *a1)
{
  const IN6_ADDR *v1; // r9
  BOOLEAN v2; // al
  int v3; // r8d
  int *v4; // r10
  unsigned int v5; // ecx
  __int64 result; // rax

  v1 = (const IN6_ADDR *)a1;
  if ( *(_BYTE *)a1 != 0xFF )
    Ipv6UnicastAddressScope(a1);
  v2 = IN6_IS_ADDR_LOOPBACK(v1);
  v5 = 0;
  if ( v2 || v3 == 14 )
    *v4 = 0;
  else
    v5 = *v4;
  result = v5 >> 28;
  if ( (_DWORD)result == v3 )
    *v4 = v5 & 0xFFFFFFF;
  return result;
}
