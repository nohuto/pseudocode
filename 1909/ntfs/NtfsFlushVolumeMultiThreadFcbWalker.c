/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C0046250
 * Callers:
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalker(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int a5)
{
  char *PoolWithTag; // rsi
  unsigned int i; // ebx
  struct _WORK_QUEUE_ITEM *v11; // rcx
  _BYTE v12[160]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v12, 0, sizeof(v12));
  *(_QWORD *)v12 = a2;
  *(_QWORD *)&v12[16] = 0LL;
  *(_QWORD *)&v12[8] = a4;
  *(_DWORD *)&v12[100] = a3;
  v12[32] = 0;
  *(_DWORD *)&v12[96] = 0;
  *(_QWORD *)&v12[152] = *(_QWORD *)(a1 + 104);
  *(_DWORD *)&v12[40] = 1;
  *(_QWORD *)&v12[48] = 0LL;
  *(_DWORD *)&v12[56] = 0;
  KeInitializeEvent((PRKEVENT)&v12[64], SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)&v12[104], NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)&v12[128], SynchronizationEvent, 0);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 32LL * a5, 0x3066744Eu);
  do
  {
    *(_QWORD *)&v12[24] = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)&v12[20]);
    if ( *(_DWORD *)&v12[16] )
    {
      v12[32] = 0;
      KeSetEvent((PRKEVENT)&v12[104], 0, 0);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v12[20], 0xFFFFFFFF) != 1 )
        KeWaitForSingleObject(&v12[128], Executive, 0, 0, 0LL);
    }
    else
    {
      for ( i = 0; i < a5; ++i )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v12[20]);
        v11 = (struct _WORK_QUEUE_ITEM *)&PoolWithTag[32 * i];
        v11->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsFlushVolumeMultiThreadFcbWalkerWorker;
        v11->Parameter = v12;
        v11->List.Flink = 0LL;
        ExQueueWorkItem(v11, CriticalWorkQueue);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v12[20], 0xFFFFFFFF) != 1 )
        KeWaitForSingleObject(&v12[128], Executive, 0, 0, 0LL);
      *(_DWORD *)&v12[20] = a5;
    }
    if ( *(_DWORD *)&v12[96] && *(_DWORD *)&v12[16] )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v12[96], 1117587LL);
      NtfsRaiseStatusInternal(a1, *(int *)&v12[96], 0, 0, 1117587LL);
    }
    ++*(_DWORD *)&v12[16];
  }
  while ( *(_DWORD *)&v12[16] < 2u );
  ExFreePoolWithTag(PoolWithTag, 0);
}
