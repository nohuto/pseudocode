/*
 * XREFs of SeqGt @ 0x1C0027150
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqGt(int a1, int a2)
{
  return a1 - a2 > 0;
}
