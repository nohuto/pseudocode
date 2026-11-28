/*
 * XREFs of NtfsFlushLsnStreams @ 0x1C013E09C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0028940 (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsQueryLastLsn @ 0x1C00D70E0 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 */

__int64 __fastcall NtfsFlushLsnStreams(__int64 a1, __int64 a2, char a3, char a4, _BYTE *a5)
{
  __int64 LastLsn; // rax
  __int64 v8; // rcx
  unsigned int v9; // edi
  struct _WORK_QUEUE_ITEM *p_WorkItem; // r14
  __int64 v11; // r15
  PVOID *p_Parameter; // rsi
  int v13; // esi
  int v14; // edx
  __int64 result; // rax
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  char v20; // [rsp+41h] [rbp-BFh]
  char v21; // [rsp+42h] [rbp-BEh]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-88h]
  PERESOURCE Resource; // [rsp+80h] [rbp-80h]
  _BYTE *v28; // [rsp+88h] [rbp-78h]
  struct _WORK_QUEUE_ITEM WorkItem; // [rsp+90h] [rbp-70h] BYREF

  v19 = a3;
  v18 = a2;
  v28 = a5;
  v20 = a4;
  v21 = 0;
  v22 = NtfsLargeMax;
  v23 = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1119500LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1119500LL);
  }
  Resource = (PERESOURCE)(a2 + 816);
  ExReleaseResourceLite((PERESOURCE)(a2 + 816));
  *a5 = 0;
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  v8 = *(_QWORD *)(a2 + 224);
  v22 = LastLsn;
  LfsFlushToLsn(v8, NtfsLargeMax);
  v9 = (a4 != 0) + 1;
  v26 = (unsigned __int64)&v25 & -(__int64)(a4 != 0);
  do
  {
    v21 = v9 == 1;
    _InterlockedIncrement((volatile signed __int32 *)&v23);
    if ( (*(_DWORD *)(a1 + 12) & 0x200) != 0 )
    {
      p_WorkItem = &WorkItem;
      v11 = 4LL;
      p_Parameter = &WorkItem.Parameter;
      do
      {
        _InterlockedIncrement((volatile signed __int32 *)&v23);
        *(p_Parameter - 3) = 0LL;
        *(p_Parameter - 1) = NtfsFlushLsnStreamsWorker;
        *p_Parameter = &v18;
        ExQueueWorkItem(p_WorkItem++, CriticalWorkQueue);
        p_Parameter += 4;
        --v11;
      }
      while ( v11 );
    }
    v25 = v22;
    v13 = NtfsFlushLsnStreamsReal(a1, a2, a3, a4, v21, v26);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v23, 0xFFFFFFFF) != 1 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v14 = HIDWORD(v23);
    if ( v13 < 0 )
      v14 = v13;
    ++v9;
    HIDWORD(v23) = v14;
  }
  while ( v9 <= 2 );
  ExAcquireResourceExclusiveLite(Resource, 1u);
  result = HIDWORD(v23);
  *v28 = 1;
  return result;
}
