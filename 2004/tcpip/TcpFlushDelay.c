/*
 * XREFs of TcpFlushDelay @ 0x1C0064930
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpInjectFin @ 0x1C01096E4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C01099C8 (TcpInjectReceive.c)
 *     TcpControlReceive @ 0x1C0114558 (TcpControlReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0063780 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpFlushNetBufferLists @ 0x1C0064B50 (TcpFlushNetBufferLists.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00974FC (NlppIsReachabilityInformationCurrent.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D368 (TcpCheckSynRcvdLimit.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, unsigned int a2)
{
  char *result; // rax
  unsigned int v3; // r15d
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // r14
  __int64 v9; // rbx
  unsigned int v10; // ecx
  bool v11; // zf
  int v12; // eax
  bool v13; // bp
  unsigned __int64 MicrosecondCount; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rbp
  _QWORD *v17; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  result = (char *)qword_1C0209B48;
  v3 = a2;
  v4 = (unsigned __int64)a1 << 6;
  if ( *((_BYTE *)qword_1C0209B48 + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)qword_1C0209B48 + v4 + 8);
  *(_QWORD *)((char *)qword_1C0209B48 + v4 + 8) = 0LL;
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
    if ( v11 )
    {
      if ( (v10 & 0x20000) != 0
        && (unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(v9 + 24), *(_QWORD *)(v9 + 776)) )
      {
        *(_DWORD *)(v9 + 116) &= ~0x20000u;
      }
      v12 = *(_DWORD *)(v9 + 116);
      v13 = (v12 & 0x70000) != 0 || (v12 & 0x20000000) != 0 && (*(_DWORD *)(v9 + 692) & 0x80000) != 0;
      if ( (v12 & 0x4000) != 0 )
      {
        if ( (*(_WORD *)(v9 + 690) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)v9, 16, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
          *(_WORD *)(v9 + 690) &= ~0x1000u;
        }
        MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
        TcpTcbSend((KSPIN_LOCK *)v9, 2u, a1, MicrosecondCount / 0x3E8);
      }
      else if ( (v12 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)v9, 16, 2u);
      }
      else
      {
        if ( (v12 & 0x8000) == 0 )
          goto LABEL_18;
        TcpTcbKeepAliveSend((KSPIN_LOCK *)v9, 0LL);
      }
      if ( !v13 )
        goto LABEL_15;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
      if ( (*(_BYTE *)(v9 + 120) & 2) == 0 )
      {
LABEL_18:
        TcpNotifyTcbDelay((KSPIN_LOCK *)v9);
        goto LABEL_15;
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
LABEL_15:
    TcpDereferenceTcb(v9);
    v6 = v8;
  }
  while ( v8 );
  result = (char *)qword_1C0209B48;
  v3 = a2;
LABEL_3:
  v7 = *(_QWORD **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v7 )
  {
    do
    {
      v15 = v7 - 9;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v16 = *(v7 - 9);
      v17 = (_QWORD *)*v7;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &LockHandle);
      while ( *(_DWORD *)(v16 + 8) )
        ;
      *((_BYTE *)v15 + 164) = 0;
      if ( *((_BYTE *)v15 + 165) )
        TcpCheckSynRcvdLimit(v15, v3);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = v17;
    }
    while ( v17 );
  }
  return (char *)TcpFlushNetBufferLists(a1);
}
