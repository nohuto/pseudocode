/*
 * XREFs of SeqEq @ 0x1C0048BA0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpTimelineAdvance @ 0x1C0084910 (TcpTimelineAdvance.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqEq(int a1, int a2)
{
  return a1 == a2;
}
