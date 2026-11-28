/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1C00A2F38
 * Callers:
 *     TcpInsertTcb @ 0x1C000C9D0 (TcpInsertTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C010E930 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C010EA88 (TcpRepartitionTcbHashTable.c)
 *     TcpInsertSynTcb @ 0x1C0110D48 (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0111940 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0111A88 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C0117ECC (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 148) + 1;
  *(_DWORD *)(a1 + 148) = v2;
  if ( a2 )
    ++*(_DWORD *)(a1 + 156);
  if ( !*(_BYTE *)(a1 + 166) && v2 >= SynRcvdLimit )
  {
    result = (unsigned int)(3 * SynRcvdLimit);
    if ( v2 >= (unsigned int)result || *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 165) = 1;
      return TcpPartitionDelay(a1);
    }
  }
  return result;
}
