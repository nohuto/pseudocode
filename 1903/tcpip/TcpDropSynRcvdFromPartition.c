/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x1C013B91C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C002B384 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 *     TcpRemoveTcb @ 0x1C013CFAC (TcpRemoveTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C0144630 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C01447B0 (TcpRepartitionTcbHashTable.c)
 *     TcpShutdownSynTcb @ 0x1C01467B8 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C014BC70 (TcpPartitionDelay.c)
 */

double __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  unsigned int v3; // r8d
  bool v4; // zf
  double result; // xmm0_8

  if ( a2 )
    --*(_DWORD *)(a1 + 152);
  if ( a3 )
    --*(_DWORD *)(a1 + 156);
  v3 = *(_DWORD *)(a1 + 148) - 1;
  v4 = *(_BYTE *)(a1 + 166) == 0;
  *(_DWORD *)(a1 + 148) = v3;
  if ( !v4
    && v3 < 2 * SynRcvdLimit
    && (v3 < (unsigned int)SynRcvdLimit >> 1 || *(_DWORD *)(a1 + 152) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
  {
    *(_BYTE *)(a1 + 165) = 1;
    return TcpPartitionDelay(a1);
  }
  return result;
}
