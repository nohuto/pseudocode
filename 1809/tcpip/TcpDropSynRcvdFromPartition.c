/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x1C0138CD0
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpRemoveTcb @ 0x1C013A5F8 (TcpRemoveTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01425D0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C014273C (TcpRepartitionTcbHashTable.c)
 *     TcpShutdownSynTcb @ 0x1C0144664 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C014A120 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  unsigned int v4; // r8d
  bool v5; // zf

  result = 0xFFFFFFFFLL;
  if ( a2 )
    --*(_DWORD *)(a1 + 128);
  if ( a3 )
    --*(_DWORD *)(a1 + 132);
  v4 = *(_DWORD *)(a1 + 124) - 1;
  v5 = *(_BYTE *)(a1 + 142) == 0;
  *(_DWORD *)(a1 + 124) = v4;
  if ( !v5 )
  {
    result = (unsigned int)(2 * SynRcvdLimit);
    if ( v4 < (unsigned int)result )
    {
      if ( v4 < (unsigned int)SynRcvdLimit >> 1
        || (result = (unsigned int)(3 * SynRcvdLimit) >> 3, *(_DWORD *)(a1 + 128) < (unsigned int)result) )
      {
        *(_BYTE *)(a1 + 141) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
