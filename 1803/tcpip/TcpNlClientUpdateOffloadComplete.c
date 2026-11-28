/*
 * XREFs of TcpNlClientUpdateOffloadComplete @ 0x1C0110F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNlClientUpdateOffloadComplete(__int64 a1)
{
  return NetioInsertWorkQueue(&TcpNlClientWorkQueue, a1 + 72);
}
