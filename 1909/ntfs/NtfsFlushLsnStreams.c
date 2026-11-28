/*
 * XREFs of NtfsFlushLsnStreams @ 0x1C01502B0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0028DCC (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     LfsQueryLastLsn @ 0x1C00C71B0 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C00FBA80 (LfsFlushToLsn.c)
 */

__int64 __fastcall NtfsFlushLsnStreams(__int64 a1, __int64 a2, char a3, char a4, _BYTE *a5)
{
  char v6; // r14
  __int64 LastLsn; // rax
  __int64 v10; // rcx
  char v11; // r12
  unsigned int v12; // ebx
  struct _WORK_QUEUE_ITEM *p_WorkItem; // r14
  __int64 v14; // r15
  PVOID *p_Parameter; // rsi
  int v16; // esi
  int v17; // edx
  _BYTE v20[56]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-88h]
  PERESOURCE Resource; // [rsp+80h] [rbp-80h]
  _BYTE *v24; // [rsp+88h] [rbp-78h]
  struct _WORK_QUEUE_ITEM WorkItem; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  v24 = a5;
  memset(v20, 0, sizeof(v20));
  *(_QWORD *)v20 = a2;
  v21 = 0LL;
  v20[8] = v6;
  v20[9] = a4;
  v20[10] = 0;
  *(_QWORD *)&v20[16] = NtfsLargeMax;
  *(_QWORD *)&v20[24] = 0LL;
  KeInitializeEvent((PRKEVENT)&v20[32], SynchronizationEvent, 0);
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1119518LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1119518LL);
  }
  Resource = (PERESOURCE)(a2 + 824);
  ExReleaseResourceLite((PERESOURCE)(a2 + 824));
  *a5 = 0;
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v10 = *(_QWORD *)(a2 + 232);
  *(_QWORD *)&v20[16] = LastLsn;
  LfsFlushToLsn(v10, NtfsLargeMax);
  v11 = a4;
  v22 = (unsigned __int64)&v21 & -(__int64)(a4 != 0);
  v12 = (a4 != 0) + 1;
  do
  {
    v20[10] = v12 == 1;
    _InterlockedIncrement((volatile signed __int32 *)&v20[24]);
    if ( (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
    {
      p_WorkItem = &WorkItem;
      v14 = 4LL;
      p_Parameter = &WorkItem.Parameter;
      do
      {
        _InterlockedIncrement((volatile signed __int32 *)&v20[24]);
        *(p_Parameter - 3) = 0LL;
        *(p_Parameter - 1) = NtfsFlushLsnStreamsWorker;
        *p_Parameter = v20;
        ExQueueWorkItem(p_WorkItem++, CriticalWorkQueue);
        p_Parameter += 4;
        --v14;
      }
      while ( v14 );
      v6 = a3;
    }
    v21 = *(_QWORD *)&v20[16];
    v16 = NtfsFlushLsnStreamsReal(a1, a2, v6, v11, v20[10], v22);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v20[24], 0xFFFFFFFF) != 1 )
      KeWaitForSingleObject(&v20[32], Executive, 0, 0, 0LL);
    v17 = *(_DWORD *)&v20[28];
    if ( v16 < 0 )
      v17 = v16;
    ++v12;
    *(_DWORD *)&v20[28] = v17;
  }
  while ( v12 <= 2 );
  ExAcquireResourceExclusiveLite(Resource, 1u);
  *v24 = 1;
  return *(unsigned int *)&v20[28];
}
