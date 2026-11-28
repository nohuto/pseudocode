/*
 * XREFs of TcpRepartitionState @ 0x1C00B83F4
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00E1B10 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x1C0131648 (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00B882C (TcpComputeSynRcvdLimit.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00B8DC8 (TcpPartitionShiftForProcessorCount.c)
 *     NetioGetNextActiveProcessor @ 0x1C00D46A0 (NetioGetNextActiveProcessor.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C01341FC (McTemplateK0pqqqqqq.c)
 *     TcpRestartTimer @ 0x1C0141584 (TcpRestartTimer.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C01424C4 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01425D0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C014273C (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C01428C4 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C01429D0 (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionTupleTable @ 0x1C0142F4C (TcpRepartitionTupleTable.c)
 */

__int64 __fastcall TcpRepartitionState(int *a1)
{
  unsigned __int16 v2; // bp
  unsigned __int16 v3; // di
  ULONG ActiveProcessorCount; // eax
  unsigned __int16 v5; // r14
  int v7; // edx
  int Lock_high; // r15d
  int v9; // r8d
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // r15
  struct _KLOCK_QUEUE_HANDLE *v14; // rbp
  __int64 v15; // r12
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // ebp
  struct _KLOCK_QUEUE_HANDLE *v23; // r15
  int v24; // eax
  int v25; // eax
  int v26; // ecx
  int v27; // r10d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-650h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+60h] [rbp-638h] BYREF
  char v30; // [rsp+78h] [rbp-620h] BYREF

  v2 = 0;
  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v3 = PartitionCount;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v5 = 1 << TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    v7 = a1[1];
    LODWORD(LockHandle.LockQueue.Next) = 8;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v7,
      v7,
      v3,
      v5,
      LockHandle.LockQueue.Next);
  }
  if ( v5 == v3 )
    goto LABEL_5;
  Lock_high = TcpComputeSynRcvdLimit(0LL);
  HIDWORD(LockHandle.LockQueue.Lock) = Lock_high;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    v9 = a1[1];
    v10 = *a1;
    LODWORD(LockHandle.LockQueue.Next) = 0;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      v10,
      v9,
      v9,
      v3,
      v5,
      LockHandle.LockQueue.Next);
  }
  LODWORD(LockHandle.LockQueue.Lock) = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor(&LockHandle.LockQueue.Lock) )
    KeCancelTimer((PKTIMER)&TimerTable[51 * SLODWORD(LockHandle.LockQueue.Lock) + 31]);
  KeFlushQueuedDpcs();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    v11 = a1[1];
    LODWORD(LockHandle.LockQueue.Next) = 1;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v11,
      v11,
      v3,
      v5,
      LockHandle.LockQueue.Next);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
    {
      v12 = a1[1];
      LODWORD(LockHandle.LockQueue.Next) = 2;
      McTemplateK0pqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        v12,
        v12,
        v3,
        v5,
        LockHandle.LockQueue.Next);
    }
  }
  RtlAcquireScalableWriteLock(*(_QWORD *)PartitionTable, &v29);
  if ( v5 > 1u )
  {
    v13 = 152LL;
    v14 = (struct _KLOCK_QUEUE_HANDLE *)&v30;
    v15 = (unsigned int)v5 - 1;
    do
    {
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)((char *)PartitionTable + v13), v14++);
      v13 += 152LL;
      --v15;
    }
    while ( v15 );
    Lock_high = HIDWORD(LockHandle.LockQueue.Lock);
    v2 = 0;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    v16 = a1[1];
    LODWORD(LockHandle.LockQueue.Next) = 3;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v16,
      v16,
      v3,
      v5,
      LockHandle.LockQueue.Next);
  }
  PartitionMask = v5 - 1;
  PartitionCount = v5;
  if ( v3 )
  {
    do
    {
      TcpRepartitionTcbHashTable(v2, 0LL);
      LOBYTE(v17) = 1;
      TcpRepartitionTcbHashTable(v2, v17);
      TcpRepartitionTupleTable(v2);
      TcpRepartitionSynTcbHashTable(v2, 0LL);
      LOBYTE(v18) = 1;
      TcpRepartitionSynTcbHashTable(v2, v18);
      TcpRepartitionStandbyTcbHashTable(v2, 0LL);
      LOBYTE(v19) = 1;
      TcpRepartitionStandbyTcbHashTable(v2, v19);
      TcpRepartitionTimeWaitTcbHashTable(v2, 0LL);
      LOBYTE(v20) = 1;
      TcpRepartitionTimeWaitTcbHashTable(v2++, v20);
    }
    while ( v2 < v3 );
  }
  TcpRepartitionTimerWheels(v3);
  SynRcvdLimit = Lock_high;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    v21 = a1[1];
    LODWORD(LockHandle.LockQueue.Next) = 4;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v21,
      v21,
      v3,
      v5,
      LockHandle.LockQueue.Next);
  }
  v22 = v5 - 1;
  if ( v22 > 0 )
  {
    v23 = &LockHandle + v5;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v23);
      --v22;
      --v23;
    }
    while ( v22 > 0 );
  }
  KeReleaseInStackQueuedSpinLock(&v29);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    v24 = a1[1];
    LODWORD(LockHandle.LockQueue.Next) = 5;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v24,
      v24,
      v3,
      v5,
      LockHandle.LockQueue.Next);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
    {
      v25 = a1[1];
      LODWORD(LockHandle.LockQueue.Next) = 6;
      McTemplateK0pqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        v25,
        v25,
        v3,
        v5,
        LockHandle.LockQueue.Next);
    }
  }
  LODWORD(LockHandle.LockQueue.Lock) = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor(&LockHandle.LockQueue.Lock) )
    TcpRestartTimer(&TimerTable[51 * SLODWORD(LockHandle.LockQueue.Lock)]);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    v26 = a1[1];
    LODWORD(LockHandle.LockQueue.Next) = 7;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      v26,
      v26,
      v3,
      v5,
      LockHandle.LockQueue.Next);
LABEL_5:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
    {
      v27 = a1[1];
      LODWORD(LockHandle.LockQueue.Next) = 9;
      McTemplateK0pqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        v27,
        v27,
        v3,
        v5,
        LockHandle.LockQueue.Next);
    }
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
