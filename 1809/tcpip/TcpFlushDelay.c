/*
 * XREFs of TcpFlushDelay @ 0x1C00BF144
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpControlReceive @ 0x1C00BF058 (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C013F66C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 * Callees:
 *     TcpNotifyTcbDelay @ 0x1C00349C8 (TcpNotifyTcbDelay.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00981D8 (NlppIsReachabilityInformationCurrent.c)
 *     TcpFlushNetBufferLists @ 0x1C00BF1D0 (TcpFlushNetBufferLists.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0141F0C (TcpCheckSynRcvdLimit.c)
 *     TcpOutputTcbDelay @ 0x1C014A060 (TcpOutputTcbDelay.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, unsigned int a2)
{
  char *result; // rax
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // r14
  __int64 v9; // rbx
  unsigned int v10; // ecx
  bool v11; // zf
  int v12; // eax
  bool v13; // si
  _QWORD *v14; // rdi
  _QWORD *v15; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = (char *)qword_1C0207420;
  v4 = (unsigned __int64)a1 << 6;
  if ( *((_BYTE *)qword_1C0207420 + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)qword_1C0207420 + v4 + 8);
  *(_QWORD *)((char *)qword_1C0207420 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v6 )
    goto LABEL_3;
  do
  {
    v8 = (_QWORD *)*v6;
    v9 = (__int64)(v6 - 74);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
    v10 = *(_DWORD *)(v9 + 116) & 0xFF7FFFFF;
    v11 = (*(_BYTE *)(v9 + 120) & 2) == 0;
    *(_DWORD *)(v9 + 116) = v10;
    if ( !v11 )
      goto LABEL_19;
    if ( (v10 & 0x20000) != 0 && NlppIsReachabilityInformationCurrent(*(_QWORD *)(v9 + 24), *(_QWORD *)(v9 + 760)) )
      *(_DWORD *)(v9 + 116) &= ~0x20000u;
    v12 = *(_DWORD *)(v9 + 116);
    v13 = (v12 & 0x70000) != 0 || (v12 & 0x20000000) != 0 && (*(_DWORD *)(v9 + 692) & 0x80000) != 0;
    if ( (unsigned __int8)TcpOutputTcbDelay((PKSPIN_LOCK)v9) && v13 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
      if ( (*(_BYTE *)(v9 + 120) & 2) == 0 )
      {
        TcpNotifyTcbDelay((KSPIN_LOCK *)v9);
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
  result = (char *)qword_1C0207420;
LABEL_3:
  v7 = *(_QWORD **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v7 )
  {
    do
    {
      v14 = (_QWORD *)*v7;
      v15 = v7 - 6;
      RtlAcquireScalableWriteLockAtDpcLevel(*(v7 - 6), &LockHandle);
      v11 = *((_BYTE *)v15 + 141) == 0;
      *((_BYTE *)v15 + 140) = 0;
      if ( !v11 )
        TcpCheckSynRcvdLimit(v15, a2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = v14;
    }
    while ( v14 );
  }
  return (char *)TcpFlushNetBufferLists(a1);
}
