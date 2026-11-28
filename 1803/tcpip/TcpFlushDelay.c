/*
 * XREFs of TcpFlushDelay @ 0x1C001A840
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpReceive @ 0x1C001B160 (TcpReceive.c)
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpControlReceive @ 0x1C008FFB0 (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C00FB28C (TcpInjectReceive.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C010C5C0 (TcpOffloadFlushDelayQueue.c)
 *     TcpExitReceiveDpc @ 0x1C010ED9C (TcpExitReceiveDpc.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpNotifyTcbDelay @ 0x1C006743C (TcpNotifyTcbDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     TcpCheckSynRcvdLimit @ 0x1C00FE568 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *result; // rax
  unsigned int v5; // ebp
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  _QWORD *v8; // rsi
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rbp
  _QWORD *v12; // rsi
  __int16 v13; // dx
  signed int v14; // eax
  bool v15; // r12
  KSPIN_LOCK v16; // rbx
  KSPIN_LOCK *v17; // r13
  KSPIN_LOCK *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // rcx
  bool v22; // cl
  LARGE_INTEGER v23; // rax
  LARGE_INTEGER v24; // r9
  LARGE_INTEGER v25; // r8
  unsigned __int16 v26; // dx
  unsigned __int64 v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  _QWORD *v30; // rsi
  _QWORD *v31; // rbx
  bool v32; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v34; // [rsp+88h] [rbp+10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp+18h] BYREF

  v34 = a2;
  result = (char *)qword_1C01ECB90;
  v5 = a2;
  v6 = (unsigned __int64)a1 << 6;
  v7 = a1;
  if ( *((_BYTE *)qword_1C01ECB90 + v6 + 56) )
    return result;
  v8 = *(_QWORD **)((char *)qword_1C01ECB90 + v6 + 8);
  *(_QWORD *)((char *)qword_1C01ECB90 + v6 + 8) = 0LL;
  *(_QWORD *)&result[v6 + 16] = 0LL;
  if ( !v8 )
    goto LABEL_3;
  do
  {
    v11 = (_QWORD *)*v8;
    v12 = v8 - 65;
    KeAcquireSpinLockAtDpcLevel(v12);
    v13 = *((_WORD *)v12 + 60);
    v14 = *((_DWORD *)v12 + 29) & 0xFDFFFFFF;
    *((_DWORD *)v12 + 29) = v14;
    if ( (v13 & 2) == 0 )
    {
      if ( (v14 & 0x80000) != 0 )
      {
        v19 = v12[3];
        if ( v19 && (v20 = v12[86]) != 0 )
        {
          v21 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v22 = *(_DWORD *)(v19 + 32) == (_DWORD)v21 && *(_DWORD *)(v20 + 24) == (_DWORD)v21;
          v14 = *((_DWORD *)v12 + 29);
          v13 = *((_WORD *)v12 + 60);
        }
        else
        {
          v22 = 0;
        }
        if ( v22 )
        {
          v14 &= ~0x80000u;
          *((_DWORD *)v12 + 29) = v14;
        }
      }
      v15 = (v14 & 0x1C2000) != 0 || v14 < 0 && (*((_DWORD *)v12 + 155) & 0x100000) != 0;
      if ( (v13 & 0x40) == 0 && (v14 & 0x10000) != 0 )
      {
        if ( (*((_WORD *)v12 + 309) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v12);
          KeAcquireSpinLockAtDpcLevel(v12);
          *((_WORD *)v12 + 309) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v16 = MEMORY[0xFFFFF78000000008];
          v17 = &TimerTable[51 * v7];
          if ( MEMORY[0xFFFFF78000000008] != v17[3] )
          {
            v23 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v24 = PerformanceFrequency;
            v25 = v23;
            v26 = *((_WORD *)v17 + 16);
            v27 = ((1000000 * HIDWORD(v23.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v23.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v23.LowPart)
                / PerformanceFrequency.QuadPart;
            v28 = v26 - 1;
            if ( !v26 )
              v28 = 2;
            if ( (__int64)(v17[v28 + 5] - v25.QuadPart) > 0 )
              v17[v26 + 5] = v17[v28 + 5];
            else
              v17[v26 + 5] = v25.QuadPart;
            if ( (__int64)(v17[v28 + 11] - v27) > 0 )
            {
              v17[v26 + 11] = v17[v28 + 11];
              v27 = v17[v28 + 11];
            }
            else
            {
              v17[v26 + 11] = v27;
            }
            v17[v26 + 8] = v24.QuadPart;
            v17[v26 + 14] = v16;
            v29 = *((_WORD *)v17 + 16) + 1;
            v17[2] = v27;
            v17[3] = v16;
            *((_WORD *)v17 + 16) = v29 % 3u;
          }
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( (unsigned __int8)TcpTcbSend((int)v12) )
        {
          if ( (*((_DWORD *)v12 + 29) & 0x2000) != 0 )
            goto LABEL_46;
          KeReleaseSpinLockFromDpcLevel(v12);
        }
      }
      else if ( (v14 & 0x8000) != 0 )
      {
        TcpTcbHeaderSend(v12);
      }
      else
      {
        if ( (v14 & 0x20000) == 0 )
        {
          if ( (v14 & 0x2000) == 0 )
          {
            v18 = v12;
LABEL_29:
            TcpNotifyTcbDelay(v18);
            goto LABEL_16;
          }
          goto LABEL_46;
        }
        TcpTcbKeepAliveSend(v12);
      }
      if ( !v15 )
        goto LABEL_16;
      KeAcquireSpinLockAtDpcLevel(v12);
      v18 = v12;
      if ( (v12[15] & 2) == 0 )
      {
        if ( (*((_DWORD *)v12 + 29) & 0x2000) == 0 )
          goto LABEL_29;
LABEL_46:
        TcpInitiateOffload(v12);
        goto LABEL_16;
      }
    }
    KeReleaseSpinLockFromDpcLevel(v12);
LABEL_16:
    if ( !*((_DWORD *)v12 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v12 + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v12 + 64);
      }
      else
      {
        v12[64] = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
    }
    v8 = v11;
  }
  while ( v11 );
  result = (char *)qword_1C01ECB90;
  v5 = v34;
LABEL_3:
  v9 = *(_QWORD **)&result[v6 + 24];
  *(_QWORD *)&result[v6 + 24] = 0LL;
  *(_QWORD *)&result[v6 + 32] = 0LL;
  if ( v9 )
  {
    do
    {
      v30 = (_QWORD *)*v9;
      v31 = v9 - 6;
      RtlAcquireScalableWriteLockAtDpcLevel(*(v9 - 6), &LockHandle);
      v32 = *((_BYTE *)v31 + 141) == 0;
      *((_BYTE *)v31 + 140) = 0;
      if ( !v32 )
        TcpCheckSynRcvdLimit(v31, v5);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v9 = v30;
    }
    while ( v30 );
    result = (char *)qword_1C01ECB90;
  }
  v10 = *(_QWORD *)&result[v6 + 40];
  if ( v10 )
  {
    LOBYTE(a2) = 1;
    *(_QWORD *)&result[v6 + 40] = 0LL;
    *(_QWORD *)&result[v6 + 48] = 0LL;
    return (char *)NetioDereferenceNetBufferListChain(v10, a2, a3, a4);
  }
  return result;
}
