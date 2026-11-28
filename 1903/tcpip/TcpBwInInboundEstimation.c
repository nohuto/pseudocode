/*
 * XREFs of TcpBwInInboundEstimation @ 0x1C0062054
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpBwInInboundEstimation(__int64 a1)
{
  return *(_BYTE *)(a1 + 616) >> 7;
}
