/*
 * XREFs of TcpBwInInboundEstimation @ 0x1C0048F44
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpBwInInboundEstimation(__int64 a1)
{
  return *(_BYTE *)(a1 + 616) >> 7;
}
