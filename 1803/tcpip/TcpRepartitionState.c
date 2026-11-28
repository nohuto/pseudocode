/*
 * XREFs of TcpRepartitionState @ 0x1C00FEBF8
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00E8FE0 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x1C00EAAAC (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00EDE88 (TcpComputeSynRcvdLimit.c)
 *     McTemplateK0pqqqqqq @ 0x1C00EE970 (McTemplateK0pqqqqqq.c)
 *     NetioGetNextActiveProcessor @ 0x1C00FD68C (NetioGetNextActiveProcessor.c)
 *     TcpRestartTimer @ 0x1C00FD764 (TcpRestartTimer.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00FE894 (TcpPartitionShiftForProcessorCount.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C00FEB0C (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C00FF1D8 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C00FF328 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C00FF4C4 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C00FF5B0 (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionTupleTable @ 0x1C00FFB80 (TcpRepartitionTupleTable.c)
 */

__int64 __fastcall TcpRepartitionState(_DWORD *a1)
{
  unsigned __int16 v2; // di
  ULONG ActiveProcessorCount; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int16 v6; // r14
  int v7; // r15d
  __int64 v8; // rsi
  struct _KLOCK_QUEUE_HANDLE *v9; // r15
  __int64 v10; // r12
  unsigned __int16 j; // si
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  int v15; // esi
  struct _KLOCK_QUEUE_HANDLE *v16; // r15
  __int64 v18; // [rsp+40h] [rbp-658h]
  __int64 v19; // [rsp+48h] [rbp-650h]
  signed int i; // [rsp+50h] [rbp-648h] BYREF
  int v21; // [rsp+54h] [rbp-644h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-638h] BYREF
  char v23; // [rsp+78h] [rbp-620h] BYREF

  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v2 = PartitionCount;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = 1 << TcpPartitionShiftForProcessorCount(ActiveProcessorCount, v4, v5);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v6,
      8);
  if ( v6 == v2 )
    goto LABEL_42;
  v7 = TcpComputeSynRcvdLimit(0LL);
  v21 = v7;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 0;
    LODWORD(v18) = v6;
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v18,
      v19);
  }
  for ( i = -1; NetioGetNextActiveProcessor(&i); KeCancelTimer((PKTIMER)&TimerTable[51 * i + 31]) )
    ;
  KeFlushQueuedDpcs();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 1;
    LODWORD(v18) = v6;
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v18,
      v19);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v19) = 2;
      LODWORD(v18) = v6;
      McTemplateK0pqqqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        (__int64)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v18,
        v19);
    }
  }
  RtlAcquireScalableWriteLock(*(_QWORD *)PartitionTable, &LockHandle);
  if ( v6 > 1u )
  {
    v8 = 152LL;
    v9 = (struct _KLOCK_QUEUE_HANDLE *)&v23;
    v10 = (unsigned int)v6 - 1;
    do
    {
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)((char *)PartitionTable + v8), v9++);
      v8 += 152LL;
      --v10;
    }
    while ( v10 );
    v7 = v21;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 3;
    LODWORD(v18) = v6;
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v18,
      v19);
  }
  PartitionCount = v6;
  PartitionMask = v6 - 1;
  for ( j = 0; j < v2; ++j )
  {
    TcpRepartitionTcbHashTable(j, 0LL);
    LOBYTE(v12) = 1;
    TcpRepartitionTcbHashTable(j, v12);
    TcpRepartitionTupleTable(j);
    TcpRepartitionSynTcbHashTable(j, 0LL);
    LOBYTE(v13) = 1;
    TcpRepartitionSynTcbHashTable(j, v13);
    TcpRepartitionStandbyTcbHashTable(j, 0);
    TcpRepartitionStandbyTcbHashTable(j, 1);
    TcpRepartitionTimeWaitTcbHashTable(j, 0LL);
    LOBYTE(v14) = 1;
    TcpRepartitionTimeWaitTcbHashTable(j, v14);
  }
  TcpRepartitionTimerWheels(v2);
  SynRcvdLimit = v7;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 4;
    LODWORD(v18) = v6;
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v18,
      v19);
  }
  v15 = v6 - 1;
  if ( v15 > 0 )
  {
    v16 = &LockHandle + v15;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v16);
      --v15;
      --v16;
    }
    while ( v15 > 0 );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 5;
    LODWORD(v18) = v6;
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v18,
      v19);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v19) = 6;
      LODWORD(v18) = v6;
      McTemplateK0pqqqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        (__int64)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v18,
        v19);
    }
  }
  for ( i = -1; NetioGetNextActiveProcessor(&i); TcpRestartTimer(&TimerTable[51 * i], i) )
    ;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 7;
    LODWORD(v18) = v6;
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v18,
      v19);
LABEL_42:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v19) = 9;
      LODWORD(v18) = v6;
      McTemplateK0pqqqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        (__int64)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v18,
        v19);
    }
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
