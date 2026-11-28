/*
 * XREFs of SeqGt @ 0x1C0048AD4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqGt(int a1, int a2)
{
  return a1 - a2 > 0;
}
