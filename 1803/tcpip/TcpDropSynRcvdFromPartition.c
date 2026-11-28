/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x1C00F4634
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpRemoveTcb @ 0x1C00F627C (TcpRemoveTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C00FF1D8 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C00FF328 (TcpRepartitionTcbHashTable.c)
 *     TcpShutdownSynTcb @ 0x1C0106670 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C010FBE8 (TcpPartitionDelay.c)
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
