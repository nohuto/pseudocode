/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C0044890
 * Callers:
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalker(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int a5)
{
  char *PoolWithTag; // r14
  unsigned int i; // ebx
  struct _WORK_QUEUE_ITEM *v8; // rcx
  _QWORD v9[2]; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-A8h] BYREF
  char v11; // [rsp+60h] [rbp-98h]
  int v12; // [rsp+68h] [rbp-90h]
  __int64 v13; // [rsp+70h] [rbp-88h]
  int v14; // [rsp+78h] [rbp-80h]
  struct _KEVENT v15; // [rsp+80h] [rbp-78h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp-58h]
  int v17; // [rsp+A4h] [rbp-54h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-50h] BYREF
  struct _KEVENT Object; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-20h]

  v9[0] = a2;
  v10[0] = 0LL;
  v9[1] = a4;
  v17 = a3;
  v11 = 0;
  v16 = 0;
  v20 = *(_QWORD *)(a1 + 72);
  v12 = 1;
  v13 = 0LL;
  v14 = 0;
  KeInitializeEvent(&v15, SynchronizationEvent, 0);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 32LL * a5, 0x3066744Eu);
  do
  {
    v10[1] = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)v10 + 1);
    if ( LODWORD(v10[0]) )
    {
      v11 = 0;
      KeSetEvent(&Event, 0, 0);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 1, 0xFFFFFFFF) != 1 )
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    }
    else
    {
      for ( i = 0; i < a5; ++i )
      {
        _InterlockedIncrement((volatile signed __int32 *)v10 + 1);
        v8 = (struct _WORK_QUEUE_ITEM *)&PoolWithTag[32 * i];
        v8->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsFlushVolumeMultiThreadFcbWalkerWorker;
        v8->Parameter = v9;
        v8->List.Flink = 0LL;
        ExQueueWorkItem(v8, CriticalWorkQueue);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 1, 0xFFFFFFFF) != 1 )
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      HIDWORD(v10[0]) = a5;
    }
    if ( v16 && LODWORD(v10[0]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v16, 1117579LL);
      NtfsRaiseStatusInternal(a1, v16, 0, 0, 1117579LL);
    }
    ++LODWORD(v10[0]);
  }
  while ( LODWORD(v10[0]) < 2 );
  ExFreePoolWithTag(PoolWithTag, 0);
}
