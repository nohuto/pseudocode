/*
 * XREFs of TcpFlushDelay @ 0x1C0084424
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     TcpControlReceive @ 0x1C0084338 (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C01415DC (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 * Callees:
 *     NlppIsReachabilityInformationCurrent @ 0x1C003E470 (NlppIsReachabilityInformationCurrent.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpNotifyTcbDelay @ 0x1C005754C (TcpNotifyTcbDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C00844B0 (TcpFlushNetBufferLists.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0143F04 (TcpCheckSynRcvdLimit.c)
 *     TcpOutputTcbDelay @ 0x1C014BBB0 (TcpOutputTcbDelay.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, unsigned int a2)
{
  char *result; // rax
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rbx
  __int64 *v7; // rbx
  _QWORD *v8; // r14
  __int64 v9; // rbx
  unsigned int v10; // ecx
  bool v11; // zf
  int v12; // eax
  bool v13; // si
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 *v16; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = (char *)qword_1C020B1A0;
  v4 = (unsigned __int64)a1 << 6;
  if ( *((_BYTE *)qword_1C020B1A0 + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)qword_1C020B1A0 + v4 + 8);
  *(_QWORD *)((char *)qword_1C020B1A0 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v6 )
    goto LABEL_3;
  do
  {
    v8 = (_QWORD *)*v6;
    v9 = (__int64)(v6 - 68);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
    v10 = *(_DWORD *)(v9 + 116) & 0xFF7FFFFF;
    v11 = (*(_BYTE *)(v9 + 120) & 2) == 0;
    *(_DWORD *)(v9 + 116) = v10;
    if ( !v11 )
      goto LABEL_19;
    if ( (v10 & 0x20000) != 0 && NlppIsReachabilityInformationCurrent(*(_QWORD *)(v9 + 24), *(_QWORD *)(v9 + 720)) )
      *(_DWORD *)(v9 + 116) &= ~0x20000u;
    v12 = *(_DWORD *)(v9 + 116);
    v13 = (v12 & 0x70000) != 0 || (v12 & 0x20000000) != 0 && (*(_DWORD *)(v9 + 644) & 0x80000) != 0;
    if ( (unsigned __int8)TcpOutputTcbDelay((PKSPIN_LOCK)v9) && v13 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
      if ( (*(_BYTE *)(v9 + 120) & 2) == 0 )
      {
        TcpNotifyTcbDelay((_DWORD *)v9, v14);
        goto LABEL_20;
      }
LABEL_19:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
    }
LABEL_20:
    TcpDereferenceTcb(v9);
    v6 = v8;
  }
  while ( v8 );
  result = (char *)qword_1C020B1A0;
LABEL_3:
  v7 = *(__int64 **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v7 )
  {
    do
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v15 = *(v7 - 9);
      v16 = (__int64 *)*v7;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
      while ( *(_DWORD *)(v15 + 8) )
        ;
      *((_BYTE *)v7 + 92) = 0;
      if ( *((_BYTE *)v7 + 93) )
        TcpCheckSynRcvdLimit(v7 - 9, a2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = v16;
    }
    while ( v16 );
  }
  return (char *)TcpFlushNetBufferLists(a1);
}
