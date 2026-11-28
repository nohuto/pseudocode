/*
 * XREFs of SeqGte @ 0x1C0136C10
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpTimelineAdvance @ 0x1C0084910 (TcpTimelineAdvance.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqGte(int a1, int a2)
{
  return a1 - a2 >= 0;
}
