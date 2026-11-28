/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002D5F0
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C0176BC4 (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0177BC4 (NtfsSendTrimRequestToStorage.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C001CB0C (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026C20 (NtfsReleaseRangeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // ebx
  _DWORD *v10; // rcx
  struct _ERESOURCE *v11; // rcx
  unsigned int i; // ebp
  unsigned int v14; // ecx
  __int64 v15; // r14
  unsigned int v16; // r12d
  _QWORD *v17; // rbx
  __int64 v18; // r15
  LARGE_INTEGER v19; // r8
  __int64 v20; // rbp
  __int64 v21; // rbx
  __int64 v22; // rax

  v4 = a3;
  if ( *(_WORD *)a3 != 1862 )
    v4 = *(_QWORD *)(a3 + 8);
  v5 = 0LL;
  if ( *(_WORD *)a3 != 1862 )
    v5 = a3;
  if ( v5 )
  {
    for ( i = 0; i < *(_DWORD *)(v5 + 16); ++i )
      NtfsReleaseRangeInternal((int *)(32LL * i + v5 + 24));
  }
  if ( a2 )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        v14 = *(_DWORD *)(v6 + 20) + *(_DWORD *)(v6 + 24);
        if ( v14 <= 0x3F0 )
        {
          v15 = *(_QWORD *)(v4 + 8);
          v16 = *(_DWORD *)(v4 + 52);
          v17 = (_QWORD *)(v6 + v14);
          v18 = v17[1];
          v19 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *v17);
          v20 = *(_QWORD *)(v15 + 800);
          v21 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v21 + v20 + 552) += v18;
          *(_QWORD *)(v21 + v20 + 544) += v19.QuadPart;
          ++*(_QWORD *)(v21 + v20 + 536);
          v22 = *(_QWORD *)(v21 + v20 + 552);
          if ( *(_QWORD *)(v15 + 8376) )
          {
            NtfsTelemetryCollectTrimPerfData(v15, 1, v19.LowPart, v16, v18);
            v22 = *(_QWORD *)(v21 + v20 + 552);
          }
          if ( v22 < 0 || *(__int64 *)(v21 + v20 + 544) < 0 || *(__int64 *)(v21 + v20 + 536) < 0 )
          {
            *(_QWORD *)(v21 + v20 + 536) = 0LL;
            *(_QWORD *)(v21 + v20 + 552) = 0LL;
            *(_QWORD *)(v21 + v20 + 544) = 0LL;
          }
        }
      }
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, *(PVOID *)(a2 + 24));
      v7 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v7 < 0 && *(int *)(v4 + 56) >= 0 )
        *(_DWORD *)(v4 + 56) = v7;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 48), 0xFFFFFFFF) == 1 )
  {
    v8 = *(_QWORD *)(v4 + 16);
    v9 = *(_DWORD *)(v4 + 56);
    if ( v8 )
    {
      *(_QWORD *)(v8 + 56) = 0LL;
      v10 = *(_DWORD **)(v4 + 40);
      if ( v10 )
      {
        *v10 = *(_DWORD *)(v4 + 52);
        *(_QWORD *)(*(_QWORD *)(v4 + 16) + 56LL) = 4LL;
      }
      if ( !*(_DWORD *)(v4 + 52) && v9 >= 0 )
        v9 = -1073740704;
      if ( NtfsStatusDebugFlags && v9 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 1206605LL);
      NtfsExtendedCompleteRequestInternal(0LL, *(_IRP **)(v4 + 16), v9, *(_QWORD *)(v4 + 16) != 0LL, v9 >= 0);
    }
    v11 = *(struct _ERESOURCE **)(v4 + 24);
    if ( v11 )
    {
      ExReleaseResourceForThreadLite(v11, *(_QWORD *)(v4 + 32));
      *(_QWORD *)(v4 + 24) = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, (PVOID)v4);
  }
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 1206650LL);
  return 3221225494LL;
}
