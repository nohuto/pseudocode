/*
 * XREFs of TcpExitReceiveDpc @ 0x1C010ED9C
 * Callers:
 *     TcpTcbReplayReceive @ 0x1C010F87C (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C0091798 (TcpStartRcvWndTuningTimer.c)
 */

char *__fastcall TcpExitReceiveDpc(PVOID DeferredContext, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned int v6; // r14d
  unsigned __int64 v7; // rbp
  KSPIN_LOCK *v8; // rsi
  char *result; // rax

  v4 = (char *)ReceiveDpcTable;
  v5 = (unsigned __int64)(unsigned int)DeferredContext << 6;
  v6 = (unsigned int)DeferredContext;
  v7 = (unsigned int)DeferredContext;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v5 + 36) & 4) != 0 )
    TcpStartRcvWndTuningTimer(*(_DWORD *)((char *)ReceiveDpcTable + v5 + 4));
  v8 = &TimerTable[51 * v7];
  if ( ++*((_DWORD *)v8 + 99) == 500 )
  {
    *((_BYTE *)v8 + 404) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v8 + 23), (PVOID)v7, 0LL, 0LL);
    *((_DWORD *)v8 + 99) = 0;
    *((_BYTE *)v8 + 404) = 0;
  }
  result = (char *)*(unsigned int *)&v4[v5 + 36];
  if ( ((unsigned __int8)result & 2) == 0 )
  {
    --*(_DWORD *)((char *)qword_1C01ECB90 + v5);
    result = (char *)*(unsigned int *)&v4[v5 + 36];
    if ( ((unsigned __int8)result & 2) == 0 )
      result = TcpFlushDelay(v6, *(unsigned int *)&v4[v5 + 4], a3, a4);
  }
  *(_DWORD *)&v4[v5 + 36] = 0;
  return result;
}
