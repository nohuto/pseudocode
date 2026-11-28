/*
 * XREFs of TcpRepartitionState @ 0x1C00A8374
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00CE210 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x1C0133FF8 (TcpProcessorAddHandler.c)
 * Callees:
 *     TcpComputeSynRcvdLimit @ 0x1C00A878C (TcpComputeSynRcvdLimit.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00A8CF0 (TcpPartitionShiftForProcessorCount.c)
 *     NetioGetNextActiveProcessor @ 0x1C00C5EA0 (NetioGetNextActiveProcessor.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136BA8 (McTemplateK0pqqqqqq.c)
 *     TcpRestartTimer @ 0x1C0143544 (TcpRestartTimer.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C014450C (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C0144630 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C01447B0 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C014494C (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C0144A70 (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionTupleTable @ 0x1C0144FEC (TcpRepartitionTupleTable.c)
 */

__int64 __fastcall TcpRepartitionState(int *a1)
{
  unsigned __int16 v2; // di
  ULONG ActiveProcessorCount; // eax
  unsigned __int16 v4; // r12
  int v6; // edx
  int Lock_high; // r13d
  int v8; // r8d
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // r14
  int v15; // ecx
  unsigned __int16 i; // r14
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // r14d
  struct _KLOCK_QUEUE_HANDLE *v23; // r15
  int v24; // eax
  int v25; // eax
  int v26; // ecx
  int v27; // r10d
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+50h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle[64]; // [rsp+68h] [rbp-A0h] BYREF

  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v2 = PartitionCount;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = 1 << TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
  {
    v6 = a1[1];
    LODWORD(v28.LockQueue.Next) = 8;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v6,
      v6,
      v2,
      v4,
      v28.LockQueue.Next);
  }
  if ( v4 == v2 )
    goto LABEL_5;
  Lock_high = TcpComputeSynRcvdLimit(0LL);
  HIDWORD(v28.LockQueue.Lock) = Lock_high;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
  {
    v8 = a1[1];
    v9 = *a1;
    LODWORD(v28.LockQueue.Next) = 0;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      v9,
      v8,
      v8,
      v2,
      v4,
      v28.LockQueue.Next);
  }
  LODWORD(v28.LockQueue.Lock) = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor(&v28.LockQueue.Lock) )
    KeCancelTimer((PKTIMER)&TimerTable[51 * SLODWORD(v28.LockQueue.Lock) + 31]);
  KeFlushQueuedDpcs();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
  {
    v10 = a1[1];
    LODWORD(v28.LockQueue.Next) = 1;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v10,
      v10,
      v2,
      v4,
      v28.LockQueue.Next);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
    {
      v11 = a1[1];
      LODWORD(v28.LockQueue.Next) = 2;
      McTemplateK0pqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        v11,
        v11,
        v2,
        v4,
        v28.LockQueue.Next);
    }
  }
  v12 = *(_QWORD *)PartitionTable;
  KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)PartitionTable, LockHandle);
  while ( *(_DWORD *)(v12 + 8) )
    ;
  LODWORD(v28.LockQueue.Lock) = 1;
  if ( v4 > 1u )
  {
    v13 = 1;
    do
    {
      v14 = *((_QWORD *)PartitionTable + 24 * v13);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle[v13]);
      while ( *(_DWORD *)(v14 + 8) )
        ;
      v13 = LODWORD(v28.LockQueue.Lock) + 1;
      LODWORD(v28.LockQueue.Lock) = v13;
    }
    while ( v13 < v4 );
    Lock_high = HIDWORD(v28.LockQueue.Lock);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
  {
    v15 = a1[1];
    LODWORD(v28.LockQueue.Next) = 3;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v15,
      v15,
      v2,
      v4,
      v28.LockQueue.Next);
  }
  PartitionMask = v4 - 1;
  PartitionCount = v4;
  for ( i = 0; i < v2; ++i )
  {
    TcpRepartitionTcbHashTable(i, 0LL);
    LOBYTE(v17) = 1;
    TcpRepartitionTcbHashTable(i, v17);
    TcpRepartitionTupleTable(i);
    TcpRepartitionSynTcbHashTable(i, 0LL);
    LOBYTE(v18) = 1;
    TcpRepartitionSynTcbHashTable(i, v18);
    TcpRepartitionStandbyTcbHashTable(i, 0LL);
    LOBYTE(v19) = 1;
    TcpRepartitionStandbyTcbHashTable(i, v19);
    TcpRepartitionTimeWaitTcbHashTable(i, 0LL);
    LOBYTE(v20) = 1;
    TcpRepartitionTimeWaitTcbHashTable(i, v20);
  }
  TcpRepartitionTimerWheels(v2);
  SynRcvdLimit = Lock_high;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
  {
    v21 = a1[1];
    LODWORD(v28.LockQueue.Next) = 4;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v21,
      v21,
      v2,
      v4,
      v28.LockQueue.Next);
  }
  v22 = v4 - 1;
  if ( v22 > 0 )
  {
    v23 = &v28 + v4;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v23);
      --v22;
      --v23;
    }
    while ( v22 > 0 );
  }
  KeReleaseInStackQueuedSpinLock(LockHandle);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
  {
    v24 = a1[1];
    LODWORD(v28.LockQueue.Next) = 5;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v24,
      v24,
      v2,
      v4,
      v28.LockQueue.Next);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
    {
      v25 = a1[1];
      LODWORD(v28.LockQueue.Next) = 6;
      McTemplateK0pqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        v25,
        v25,
        v2,
        v4,
        v28.LockQueue.Next);
    }
  }
  LODWORD(v28.LockQueue.Lock) = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor(&v28.LockQueue.Lock) )
    TcpRestartTimer(&TimerTable[51 * SLODWORD(v28.LockQueue.Lock)]);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
  {
    v26 = a1[1];
    LODWORD(v28.LockQueue.Next) = 7;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v26,
      v26,
      v2,
      v4,
      v28.LockQueue.Next);
LABEL_5:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
    {
      v27 = a1[1];
      LODWORD(v28.LockQueue.Next) = 9;
      McTemplateK0pqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        v27,
        v27,
        v2,
        v4,
        v28.LockQueue.Next);
    }
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
