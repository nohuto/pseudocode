/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1C013A458
 * Callers:
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C0143FC0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C0144140 (TcpRepartitionTcbHashTable.c)
 *     TcpInsertSynTcb @ 0x1C0145A24 (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0146454 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C014659C (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C014B640 (TcpPartitionDelay.c)
 */

double __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  double result; // xmm0_8

  v2 = *(_DWORD *)(a1 + 148) + 1;
  *(_DWORD *)(a1 + 148) = v2;
  if ( a2 )
    ++*(_DWORD *)(a1 + 156);
  if ( !*(_BYTE *)(a1 + 166)
    && v2 >= SynRcvdLimit
    && (v2 >= 3 * SynRcvdLimit || *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1) )
  {
    *(_BYTE *)(a1 + 165) = 1;
    return TcpPartitionDelay(a1);
  }
  return result;
}
