/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x1C013AB24
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C005A450 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C005A540 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C0144630 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C01447B0 (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C014BC70 (TcpPartitionDelay.c)
 */

double __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r9d
  bool v2; // zf
  unsigned int v3; // r8d
  double result; // xmm0_8

  v1 = *(_DWORD *)(a1 + 152) + 1;
  v2 = *(_BYTE *)(a1 + 166) == 0;
  *(_DWORD *)(a1 + 152) = v1;
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 148);
    if ( v3 >= SynRcvdLimit && (v3 >= 3 * SynRcvdLimit || v1 >= (unsigned int)SynRcvdLimit >> 1) )
    {
      *(_BYTE *)(a1 + 165) = 1;
      return TcpPartitionDelay(a1);
    }
  }
  return result;
}
