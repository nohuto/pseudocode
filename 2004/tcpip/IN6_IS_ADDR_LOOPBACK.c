/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C004BF2C
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00261FC (IppEvaluateSortInformation.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpIoControlTcb @ 0x1C004DB40 (TcpIoControlTcb.c)
 *     UdpIoControlEndpoint @ 0x1C004F014 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C004F530 (TcpIoControlEndpoint.c)
 *     IppHandleNeighborSolicitation @ 0x1C005B210 (IppHandleNeighborSolicitation.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C007E03C (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00917A4 (INET_IS_ADDR_LOOPBACK.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0136518 (INETADDR_ISLOOPBACK.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LOOPBACK(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6]
    && a->u.Word[7] == 256 )
  {
    return 1;
  }
  return result;
}
