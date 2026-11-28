/*
 * XREFs of SeqEq @ 0x1C0027198
 * Callers:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpTimelineAdvance @ 0x1C009D51C (TcpTimelineAdvance.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqEq(int a1, int a2)
{
  return a1 == a2;
}
