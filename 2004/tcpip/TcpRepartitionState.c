/*
 * XREFs of TcpRepartitionState @ 0x1C010DAF0
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00EF930 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x1C00F5B40 (TcpProcessorAddHandler.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C010F018 (TcpUpdateMaxPartitionCount.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     NetioGetNextActiveProcessor @ 0x1C00FAA24 (NetioGetNextActiveProcessor.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00FCE20 (TcpComputeSynRcvdLimit.c)
 *     TcpCurrentPartitionCount @ 0x1C00FD0E0 (TcpCurrentPartitionCount.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FDC68 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     TcpRestartTimer @ 0x1C010C3D8 (TcpRestartTimer.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C010D9C4 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C010E0D0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C010E228 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C010E3A0 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C010E4CC (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionTupleTable @ 0x1C010EA08 (TcpRepartitionTupleTable.c)
 */

__int64 __fastcall TcpRepartitionState(int *a1)
{
  unsigned __int16 v2; // r14
  unsigned __int16 v3; // di
  __int64 v4; // r12
  int v5; // edx
  int v6; // eax
  int v7; // r15d
  int v8; // r8d
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rsi
  int v15; // esi
  int v16; // eax
  __int64 v17; // r14
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // eax
  int v25; // r14d
  struct _KLOCK_QUEUE_HANDLE *v26; // r15
  int v27; // eax
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  __int64 v34; // [rsp+48h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+50h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle[64]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = 0;
  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v3 = PartitionCount;
  v4 = (unsigned __int16)TcpCurrentPartitionCount();
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
  {
    v5 = a1[1];
    v6 = *a1;
    LODWORD(v35.LockQueue.Next) = 8;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      v6,
      v5,
      v5,
      v3,
      v4,
      v35.LockQueue.Next);
  }
  if ( (_WORD)v4 == v3 )
    goto LABEL_47;
  v7 = TcpComputeSynRcvdLimit(0LL);
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
  {
    v8 = a1[1];
    v9 = *a1;
    LODWORD(v35.LockQueue.Next) = 0;
    LODWORD(v34) = v4;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      v9,
      v8,
      v8,
      v3,
      v34,
      v35.LockQueue.Next);
  }
  LODWORD(v35.LockQueue.Lock) = -1;
  while ( NetioGetNextActiveProcessor(&v35.LockQueue.Lock) )
    KeCancelTimer((PKTIMER)((char *)TimerTable + 408 * SLODWORD(v35.LockQueue.Lock) + 248));
  KeFlushQueuedDpcs();
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
  {
    v10 = a1[1];
    v11 = *a1;
    LODWORD(v35.LockQueue.Next) = 1;
    LODWORD(v34) = v4;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      v11,
      v10,
      v10,
      v3,
      v34,
      v35.LockQueue.Next);
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
    {
      v12 = a1[1];
      v13 = *a1;
      LODWORD(v35.LockQueue.Next) = 2;
      LODWORD(v34) = v4;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        (__int64)a1,
        v13,
        v12,
        v12,
        v3,
        v34,
        v35.LockQueue.Next);
    }
  }
  v14 = *(_QWORD *)PartitionTable;
  KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)PartitionTable, LockHandle);
  while ( *(_DWORD *)(v14 + 8) )
    ;
  LODWORD(v35.LockQueue.Lock) = 1;
  v15 = v4;
  if ( (unsigned int)v4 > 1 )
  {
    v16 = 1;
    do
    {
      v17 = *((_QWORD *)PartitionTable + 24 * v16);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &LockHandle[v16]);
      while ( *(_DWORD *)(v17 + 8) )
        ;
      v16 = LODWORD(v35.LockQueue.Lock) + 1;
      LODWORD(v35.LockQueue.Lock) = v16;
    }
    while ( v16 < (int)v4 );
    v2 = 0;
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
  {
    v18 = a1[1];
    v19 = *a1;
    LODWORD(v35.LockQueue.Next) = 3;
    LODWORD(v34) = v4;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      v19,
      v18,
      v18,
      v3,
      v34,
      v35.LockQueue.Next);
  }
  PartitionCount = v4;
  if ( v3 )
  {
    do
    {
      TcpRepartitionTcbHashTable(v2, 0LL);
      LOBYTE(v20) = 1;
      TcpRepartitionTcbHashTable(v2, v20);
      TcpRepartitionTupleTable(v2);
      TcpRepartitionSynTcbHashTable(v2, 0LL);
      LOBYTE(v21) = 1;
      TcpRepartitionSynTcbHashTable(v2, v21);
      TcpRepartitionStandbyTcbHashTable(v2, 0);
      TcpRepartitionStandbyTcbHashTable(v2, 1);
      TcpRepartitionTimeWaitTcbHashTable(v2, 0LL);
      LOBYTE(v22) = 1;
      TcpRepartitionTimeWaitTcbHashTable(v2++, v22);
    }
    while ( v2 < v3 );
  }
  TcpRepartitionTimerWheels(v3);
  SynRcvdLimit = v7;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
  {
    v23 = a1[1];
    v24 = *a1;
    LODWORD(v35.LockQueue.Next) = 4;
    LODWORD(v34) = v4;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      v24,
      v23,
      v23,
      v3,
      v34,
      v35.LockQueue.Next);
  }
  v25 = v4 - 1;
  if ( (int)v4 - 1 > 0 )
  {
    v26 = &v35 + v4;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v26);
      --v25;
      --v26;
    }
    while ( v25 > 0 );
    v15 = v4;
  }
  KeReleaseInStackQueuedSpinLock(LockHandle);
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
  {
    v27 = a1[1];
    LODWORD(v35.LockQueue.Next) = 5;
    LODWORD(v34) = v15;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      *a1,
      v27,
      v27,
      v3,
      v34,
      v35.LockQueue.Next);
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
    {
      v28 = a1[1];
      LODWORD(v35.LockQueue.Next) = 6;
      LODWORD(v34) = v15;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        (__int64)a1,
        *a1,
        v28,
        v28,
        v3,
        v34,
        v35.LockQueue.Next);
    }
  }
  LODWORD(v35.LockQueue.Lock) = -1;
  while ( NetioGetNextActiveProcessor(&v35.LockQueue.Lock) )
    TcpRestartTimer((PKSPIN_LOCK)TimerTable + 51 * SLODWORD(v35.LockQueue.Lock), (unsigned int)v35.LockQueue.Lock);
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
  {
    v29 = a1[1];
    v30 = *a1;
    LODWORD(v35.LockQueue.Next) = 7;
    LODWORD(v34) = v15;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      (__int64)a1,
      v30,
      v29,
      v29,
      v3,
      v34,
      v35.LockQueue.Next);
LABEL_47:
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
    {
      v31 = a1[1];
      v32 = *a1;
      LODWORD(v35.LockQueue.Next) = 9;
      LODWORD(v34) = v4;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        (__int64)a1,
        v32,
        v31,
        v31,
        v3,
        v34,
        v35.LockQueue.Next);
    }
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
