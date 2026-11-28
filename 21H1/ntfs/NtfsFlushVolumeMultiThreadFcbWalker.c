/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C0049034
 * Callers:
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalker(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int a5)
{
  char *PoolWithTag; // rsi
  unsigned int i; // ebx
  struct _WORK_QUEUE_ITEM *v11; // rcx
  int v12; // edx
  _BYTE v13[160]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v13, 0, sizeof(v13));
  *(_QWORD *)v13 = a2;
  *(_QWORD *)&v13[16] = 0LL;
  *(_QWORD *)&v13[8] = a4;
  *(_DWORD *)&v13[100] = a3;
  v13[32] = 0;
  *(_DWORD *)&v13[96] = 0;
  *(_QWORD *)&v13[152] = *(_QWORD *)(a1 + 104);
  *(_DWORD *)&v13[40] = 1;
  *(_QWORD *)&v13[48] = 0LL;
  *(_DWORD *)&v13[56] = 0;
  KeInitializeEvent((PRKEVENT)&v13[64], SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)&v13[104], NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)&v13[128], SynchronizationEvent, 0);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 32LL * a5, 0x3066744Eu);
  do
  {
    *(_QWORD *)&v13[24] = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)&v13[20]);
    if ( *(_DWORD *)&v13[16] )
    {
      v13[32] = 0;
      KeSetEvent((PRKEVENT)&v13[104], 0, 0);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[20], 0xFFFFFFFF) != 1 )
        KeWaitForSingleObject(&v13[128], Executive, 0, 0, 0LL);
    }
    else
    {
      for ( i = 0; i < a5; ++i )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v13[20]);
        v11 = (struct _WORK_QUEUE_ITEM *)&PoolWithTag[32 * i];
        v11->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsFlushVolumeMultiThreadFcbWalkerWorker;
        v11->Parameter = v13;
        v11->List.Flink = 0LL;
        ExQueueWorkItem(v11, CriticalWorkQueue);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[20], 0xFFFFFFFF) != 1 )
        KeWaitForSingleObject(&v13[128], Executive, 0, 0, 0LL);
      *(_DWORD *)&v13[20] = a5;
    }
    if ( *(_DWORD *)&v13[96] && *(_DWORD *)&v13[16] )
    {
      v12 = *(_DWORD *)&v13[96];
      if ( NtfsStatusDebugFlags
        && (((*(_DWORD *)&v13[96] - 294) & 0xFFFFFFFA) != 0 || *(_DWORD *)&v13[96] == 295)
        && *(_DWORD *)&v13[96] < 0xFFFFFFED
        && *(_DWORD *)&v13[96] != -1073741608
        && *(_DWORD *)&v13[96] != -1073741802
        && (unsigned int)(*(_DWORD *)&v13[96] + 2147483643) > 1
        && *(_DWORD *)&v13[96] != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v13[96], 1117589LL);
        v12 = *(_DWORD *)&v13[96];
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 1117589LL);
    }
    ++*(_DWORD *)&v13[16];
  }
  while ( *(_DWORD *)&v13[16] < 2u );
  ExFreePoolWithTag(PoolWithTag, 0);
}
