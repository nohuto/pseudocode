/*
 * XREFs of SeqLt @ 0x1C0046690
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SeqLt(int a1, int a2)
{
  return a1 - a2 < 0;
}
