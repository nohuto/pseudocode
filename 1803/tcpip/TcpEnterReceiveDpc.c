/*
 * XREFs of TcpEnterReceiveDpc @ 0x1C010ED38
 * Callers:
 *     TcpTcbReplayReceive @ 0x1C010F87C (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpReenterReceiveDpc @ 0x1C00944D0 (TcpReenterReceiveDpc.c)
 *     TcpMppQuerySynDropRate @ 0x1C0108DC0 (TcpMppQuerySynDropRate.c)
 */

_DWORD *__fastcall TcpEnterReceiveDpc(unsigned int a1, char a2)
{
  _DWORD *v2; // rbx
  unsigned int v3; // eax
  int v4; // ecx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a1;
  TcpReenterReceiveDpc(v2, a2, 1);
  TcpMppQuerySynDropRate((__int64)(v2 + 7), v2 + 8, &v6, v2[1]);
  v3 = v6;
  v2[6] = v6;
  if ( SynAttackInProgress )
  {
    v4 = SynDropRate;
    if ( v3 > SynDropRate )
      v4 = v3;
    v2[6] = v4;
  }
  return v2;
}
