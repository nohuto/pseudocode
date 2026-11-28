/*
 * XREFs of SeqLt @ 0x1C0025A60
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SeqLt(int a1, int a2)
{
  return a1 - a2 < 0;
}
