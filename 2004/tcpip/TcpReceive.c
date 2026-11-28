/*
 * XREFs of TcpReceive @ 0x1C0066460
 * Callers:
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C00648D0 (TcpNlClientReceivePreValidatedDatagrams.c)
 *     TcpNlClientReceiveDatagrams @ 0x1C0079E60 (TcpNlClientReceiveDatagrams.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003207C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpValidateReceive @ 0x1C00635C0 (TcpValidateReceive.c)
 *     TcpNotifyTcbDelay @ 0x1C0063780 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     TcpComputeHashKey @ 0x1C0064790 (TcpComputeHashKey.c)
 *     TcpEnterReceiveDpc @ 0x1C0064BA0 (TcpEnterReceiveDpc.c)
 *     TcpReenterReceiveDpc @ 0x1C0064CB0 (TcpReenterReceiveDpc.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled @ 0x1C009DFD8 (Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled.c)
 *     TcpEncodeIpHash @ 0x1C0102EB0 (TcpEncodeIpHash.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D368 (TcpCheckSynRcvdLimit.c)
 */

_BYTE *__fastcall TcpReceive(__int64 a1, _QWORD *a2, unsigned int a3, char a4, unsigned int **a5)
{
  unsigned __int16 v5; // r12
  __int64 v9; // rdx
  unsigned int *v10; // r13
  __int64 v11; // rdx
  char *v12; // rax
  char *v13; // rax
  char v14; // r14
  _QWORD *v15; // rsi
  unsigned __int16 v16; // r15
  __int16 *v17; // rdi
  __int64 v18; // rcx
  bool v19; // zf
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  unsigned __int64 v23; // r15
  __int64 v24; // rcx
  char *v25; // rbp
  __int64 v26; // rsi
  char *v27; // rbx
  _BYTE *result; // rax
  unsigned int v29; // r13d
  _QWORD *v30; // rdi
  _QWORD *v31; // r14
  _QWORD *v32; // rdi
  unsigned int v33; // ecx
  __int64 v34; // r9
  __int64 v35; // r8
  unsigned __int64 v36; // rcx
  char v37; // al
  bool v38; // bp
  unsigned __int64 v39; // rcx
  char *v40; // rsi
  __int64 v41; // rbx
  int v42; // eax
  __int64 *v43; // rdi
  __int64 v44; // rbx
  __int64 *v45; // rsi
  __int64 v46; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v48; // [rsp+B0h] [rbp+8h]
  char *v49; // [rsp+B8h] [rbp+10h]

  v5 = 0;
  v48 = 0;
  if ( (unsigned int)Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled() )
  {
    if ( a5 )
    {
      v10 = *a5;
      if ( *a5 == (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3) )
        goto LABEL_4;
    }
    v12 = TcpEnterReceiveDpc(a3, v9);
    LODWORD(v10) = (_DWORD)v12;
    if ( a5 )
      *a5 = (unsigned int *)v12;
  }
  else
  {
    if ( a5 )
    {
      v10 = *a5;
      if ( *a5 )
      {
LABEL_4:
        TcpReenterReceiveDpc(*a5, 0);
        goto LABEL_12;
      }
      v13 = TcpEnterReceiveDpc(a3, v9);
      *a5 = (unsigned int *)v13;
    }
    else
    {
      LODWORD(v13) = (unsigned int)TcpEnterReceiveDpc(a3, v9);
    }
    LODWORD(v10) = (_DWORD)v13;
  }
LABEL_12:
  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  if ( !a2 )
    goto LABEL_39;
  do
  {
    ++v48;
    if ( a4 )
      a2[9] = TcpValidateReceive(a1, (__int64)a2, a3);
    v17 = (__int16 *)a2[9];
    if ( v17 )
    {
      if ( !v15 )
        goto LABEL_29;
      if ( v5 == *v17 && v16 == v17[1] && v15[4] == a2[4] )
      {
        v18 = a2[3];
        v11 = v15[3];
        if ( *(_WORD *)(a1 + 24) != 23 )
        {
          v19 = *(_DWORD *)v11 == *(_DWORD *)v18;
LABEL_26:
          if ( v19 )
          {
            v14 |= *((_BYTE *)v17 + 13);
            goto LABEL_36;
          }
          goto LABEL_28;
        }
        if ( *(_QWORD *)(v11 + 8) == *(_QWORD *)(v18 + 8) )
        {
          v19 = *(_QWORD *)v11 == *(_QWORD *)v18;
          goto LABEL_26;
        }
      }
LABEL_28:
      TcpMatchReceive(a1, (_DWORD)v15, (_DWORD)a2, (_DWORD)v10, v16, v5, v14);
LABEL_29:
      v20 = a2[1];
      v15 = a2;
      v14 = *((_BYTE *)v17 + 13);
      v16 = v17[1];
      v5 = *v17;
      v21 = *(_DWORD *)(v20 + 216);
      if ( (_BYTE)v21 == 1 )
      {
        if ( (v21 & 0x1200) != 0 )
        {
          v22 = *(unsigned int *)(v20 + 208) | 0x80000000LL;
LABEL_35:
          a2[10] = v22;
          goto LABEL_36;
        }
        if ( (v21 & 0x500) != 0 )
        {
          v22 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v20 + 208), v5, v16, a1) | 0x80000000LL;
          goto LABEL_35;
        }
      }
      v22 = (unsigned int)TcpComputeHashKey(a1, a2[4], a2[3], v5, v16, 1);
      goto LABEL_35;
    }
    if ( v15 )
    {
      TcpMatchReceive(a1, (_DWORD)v15, (_DWORD)a2, (_DWORD)v10, v16, v5, v14);
      v15 = 0LL;
      v14 = 0;
    }
LABEL_36:
    a2 = (_QWORD *)*a2;
  }
  while ( a2 );
  if ( v15 )
    TcpMatchReceive(a1, (_DWORD)v15, 0, (_DWORD)v10, v16, v5, v14);
LABEL_39:
  v23 = (unsigned __int64)a3 << 6;
  v24 = *(_QWORD *)(a1 + 128) + 192LL * a3;
  *(_QWORD *)(v24 + 40) += v48;
  v25 = (char *)ReceiveDpcTable + v23;
  v49 = (char *)ReceiveDpcTable + v23;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v23 + 20) & 2) != 0 )
  {
    v11 = (unsigned int)(*((_DWORD *)v25 + 1) + 100);
    if ( *((_DWORD *)v25 + 1) == -100 )
      v11 = 1LL;
    if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v11, 0) )
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable, v11);
  }
  v26 = 408LL * a3;
  v27 = (char *)TimerTable + v26;
  if ( ++*((_DWORD *)v27 + 98) == 500 )
  {
    v27[400] = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v27 + 184), (PVOID)a3, 0LL, 0LL);
    v27[400] = 0;
    *((_DWORD *)v27 + 98) = 0;
  }
  result = qword_1C0209B48;
  --*(_DWORD *)((char *)qword_1C0209B48 + v23);
  v29 = *((_DWORD *)v25 + 1);
  if ( result[v23 + 56] )
    goto LABEL_99;
  v30 = *(_QWORD **)&result[v23 + 8];
  *(_QWORD *)&result[v23 + 8] = 0LL;
  *(_QWORD *)&result[v23 + 16] = 0LL;
  if ( !v30 )
    goto LABEL_90;
  while ( 2 )
  {
    v31 = (_QWORD *)*v30;
    v32 = v30 - 74;
    KeAcquireSpinLockAtDpcLevel(v32);
    v33 = *((_DWORD *)v32 + 29) & 0xFF7FFFFF;
    v19 = (v32[15] & 2) == 0;
    *((_DWORD *)v32 + 29) = v33;
    if ( !v19 )
      goto LABEL_80;
    if ( (v33 & 0x20000) != 0 )
    {
      v34 = v32[3];
      if ( v34 && (v35 = v32[97]) != 0 )
      {
        v36 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v34 + 32) == (_DWORD)v36 && *(_DWORD *)(v35 + 24) == (_DWORD)v36 )
        {
          v33 = *((_DWORD *)v32 + 29);
          v37 = 1;
        }
        else
        {
          v33 = *((_DWORD *)v32 + 29);
          v37 = 0;
        }
      }
      else
      {
        v37 = 0;
      }
      if ( v37 )
      {
        v33 &= ~0x20000u;
        *((_DWORD *)v32 + 29) = v33;
      }
    }
    v38 = (v33 & 0x70000) != 0 || (v33 & 0x20000000) != 0 && (*((_DWORD *)v32 + 173) & 0x80000) != 0;
    if ( (v33 & 0x4000) != 0 )
    {
      if ( (*((_WORD *)v32 + 345) & 0x1000) != 0 )
      {
        TcpTcbHeaderSend(v32, 16, 2u);
        KeAcquireSpinLockAtDpcLevel(v32);
        *((_WORD *)v32 + 345) &= ~0x1000u;
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v40 = (char *)TimerTable + v26;
        v41 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v40 + 3) )
        {
          *((_QWORD *)v40 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)v40, MEMORY[0xFFFFF78000000008]);
          *((_QWORD *)v40 + 3) = v41;
        }
        v39 = *((_QWORD *)v40 + 2);
        v26 = 408LL * a3;
      }
      else
      {
        v39 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      TcpTcbSend(v32, 2u, a3, v39 / 0x3E8);
LABEL_77:
      if ( v38 )
      {
        KeAcquireSpinLockAtDpcLevel(v32);
        if ( (v32[15] & 2) == 0 )
          goto LABEL_79;
LABEL_80:
        KeReleaseSpinLockFromDpcLevel(v32);
      }
    }
    else
    {
      if ( (v33 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend(v32, 16, 2u);
        goto LABEL_77;
      }
      if ( (v33 & 0x8000) != 0 )
      {
        TcpTcbKeepAliveSend(v32, 0LL);
        goto LABEL_77;
      }
LABEL_79:
      TcpNotifyTcbDelay(v32);
    }
    if ( !*((_DWORD *)v32 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32 + 26, 0xFFFFFFFF) == 1 )
    {
      v42 = *((_DWORD *)v32 + 29);
      if ( ((v42 & 0x40000000) == 0 || (v42 & 1) != 0) && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v32 + 73);
      }
      else
      {
        v32[73] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v32 + 73);
      }
    }
    v30 = v31;
    if ( v31 )
      continue;
    break;
  }
  result = qword_1C0209B48;
  v25 = v49;
LABEL_90:
  v43 = *(__int64 **)&result[v23 + 24];
  *(_QWORD *)&result[v23 + 24] = 0LL;
  *(_QWORD *)&result[v23 + 32] = 0LL;
  if ( v43 )
  {
    do
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v44 = *(v43 - 9);
      v45 = (__int64 *)*v43;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44, &LockHandle);
      while ( *(_DWORD *)(v44 + 8) )
        ;
      *((_BYTE *)v43 + 92) = 0;
      if ( *((_BYTE *)v43 + 93) )
        TcpCheckSynRcvdLimit(v43 - 9, v29);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v43 = v45;
    }
    while ( v45 );
    result = qword_1C0209B48;
  }
  v46 = *(_QWORD *)&result[v23 + 40];
  if ( v46 )
  {
    LOBYTE(v11) = 1;
    *(_QWORD *)&result[v23 + 40] = 0LL;
    *(_QWORD *)&result[v23 + 48] = 0LL;
    result = (_BYTE *)NetioDereferenceNetBufferListChain(v46, v11);
  }
LABEL_99:
  *((_DWORD *)v25 + 5) = 0;
  return result;
}
