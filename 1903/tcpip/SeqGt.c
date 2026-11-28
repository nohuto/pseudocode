/*
 * XREFs of SeqGt @ 0x1C0061BE4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqGt(int a1, int a2)
{
  return a1 - a2 > 0;
}
