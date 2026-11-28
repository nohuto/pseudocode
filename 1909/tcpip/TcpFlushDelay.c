/*
 * XREFs of TcpFlushDelay @ 0x1C0085414
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpControlReceive @ 0x1C0085328 (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C0140F6C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0141250 (TcpInjectReceive.c)
 * Callees:
 *     TcpNotifyTcbDelay @ 0x1C003DD78 (TcpNotifyTcbDelay.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00631C0 (NlppIsReachabilityInformationCurrent.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     TcpFlushNetBufferLists @ 0x1C00854A0 (TcpFlushNetBufferLists.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0143894 (TcpCheckSynRcvdLimit.c)
 *     TcpOutputTcbDelay @ 0x1C014B580 (TcpOutputTcbDelay.c)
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
  __int64 v14; // rsi
  __int64 *v15; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = (char *)qword_1C020B1E0;
  v4 = (unsigned __int64)a1 << 6;
  if ( *((_BYTE *)qword_1C020B1E0 + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)qword_1C020B1E0 + v4 + 8);
  *(_QWORD *)((char *)qword_1C020B1E0 + v4 + 8) = 0LL;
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
        TcpNotifyTcbDelay((_DWORD *)v9);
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
  result = (char *)qword_1C020B1E0;
LABEL_3:
  v7 = *(__int64 **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v7 )
  {
    do
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = *(v7 - 9);
      v15 = (__int64 *)*v7;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
      while ( *(_DWORD *)(v14 + 8) )
        ;
      *((_BYTE *)v7 + 92) = 0;
      if ( *((_BYTE *)v7 + 93) )
        TcpCheckSynRcvdLimit(v7 - 9, a2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = v15;
    }
    while ( v15 );
  }
  return (char *)TcpFlushNetBufferLists(a1);
}
