/*
 * XREFs of TcpBwInInboundEstimation @ 0x1C00940C4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpBwInInboundEstimation(__int64 a1)
{
  return *(_BYTE *)(a1 + 664) >> 7;
}
