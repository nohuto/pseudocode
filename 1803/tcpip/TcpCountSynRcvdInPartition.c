/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1C00F3624
 * Callers:
 *     TcpInsertTcb @ 0x1C00576A0 (TcpInsertTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C00FF1D8 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C00FF328 (TcpRepartitionTcbHashTable.c)
 *     TcpInsertSynTcb @ 0x1C0106050 (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0106D28 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0106E3C (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C010FBE8 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 124) + 1;
  *(_DWORD *)(a1 + 124) = v2;
  if ( a2 )
    ++*(_DWORD *)(a1 + 132);
  if ( !*(_BYTE *)(a1 + 142) && v2 >= SynRcvdLimit )
  {
    result = (unsigned int)(3 * SynRcvdLimit);
    if ( v2 >= (unsigned int)result || *(_DWORD *)(a1 + 128) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 141) = 1;
      return TcpPartitionDelay(a1);
    }
  }
  return result;
}
