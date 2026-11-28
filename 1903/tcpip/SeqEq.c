/*
 * XREFs of SeqEq @ 0x1C0061CB0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpTimelineAdvance @ 0x1C0083920 (TcpTimelineAdvance.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqEq(int a1, int a2)
{
  return a1 == a2;
}
