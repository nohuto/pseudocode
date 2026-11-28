/*
 * XREFs of INETADDR_ISLOOPBACK @ 0x1C0136FF8
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C00067A0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C006A1DC (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INETADDR_ISLOOPBACK(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(a1 + 8));
  else
    return *(_BYTE *)(a1 + 4) == 127;
}
