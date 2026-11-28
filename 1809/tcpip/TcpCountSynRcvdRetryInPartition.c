/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x1C009B900
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0037310 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01425D0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C014273C (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C014A120 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r9d
  bool v2; // zf
  unsigned int v3; // r8d
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 128) + 1;
  v2 = *(_BYTE *)(a1 + 142) == 0;
  *(_DWORD *)(a1 + 128) = v1;
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 124);
    if ( v3 >= SynRcvdLimit )
    {
      result = (unsigned int)(3 * SynRcvdLimit);
      if ( v3 >= (unsigned int)result || v1 >= (unsigned int)SynRcvdLimit >> 1 )
      {
        *(_BYTE *)(a1 + 141) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
