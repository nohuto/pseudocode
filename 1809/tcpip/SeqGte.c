/*
 * XREFs of SeqGte @ 0x1C01348F4
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpTimelineAdvance @ 0x1C009D51C (TcpTimelineAdvance.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqGte(int a1, int a2)
{
  return a1 - a2 >= 0;
}
