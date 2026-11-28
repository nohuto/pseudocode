/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0021930
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C014A01C (NtfsSendTrimRequestToStorage.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C0021280 (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsReleaseRangeInternal @ 0x1C0024D34 (NtfsReleaseRangeInternal.c)
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // ebx
  _DWORD *v11; // rcx
  unsigned __int64 v12; // rdx
  struct _ERESOURCE *v13; // rcx
  unsigned int i; // ebp
  unsigned int v16; // ecx
  __int64 v17; // r14
  unsigned int v18; // r12d
  _QWORD *v19; // rbx
  __int64 v20; // r15
  LARGE_INTEGER v21; // r8
  __int64 v22; // rbp
  __int64 v23; // rbx
  __int64 v24; // rax

  v5 = a3;
  if ( *(_WORD *)a3 != 1862 )
    v5 = *(_QWORD *)(a3 + 8);
  v6 = 0LL;
  if ( *(_WORD *)a3 != 1862 )
    v6 = a3;
  if ( v6 )
  {
    for ( i = 0; i < *(_DWORD *)(v6 + 16); ++i )
      NtfsReleaseRangeInternal(32LL * i + v6 + 24);
  }
  if ( a2 )
  {
    v7 = *(_QWORD *)(a2 + 24);
    if ( v7 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        v16 = *(_DWORD *)(v7 + 20) + *(_DWORD *)(v7 + 24);
        if ( v16 <= 0x3F0 )
        {
          v17 = *(_QWORD *)(v5 + 8);
          v18 = *(_DWORD *)(v5 + 52);
          v19 = (_QWORD *)(v7 + v16);
          v20 = v19[1];
          v21 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *v19);
          v22 = *(_QWORD *)(v17 + 808);
          v23 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          *(_QWORD *)(v23 + v22 + 552) += v20;
          *(_QWORD *)(v23 + v22 + 544) += v21.QuadPart;
          ++*(_QWORD *)(v23 + v22 + 536);
          v24 = *(_QWORD *)(v23 + v22 + 552);
          if ( *(_QWORD *)(v17 + 8496) )
          {
            NtfsTelemetryCollectTrimPerfData(v17, 1, v21.LowPart, v18, v20);
            v24 = *(_QWORD *)(v23 + v22 + 552);
          }
          if ( v24 < 0 || *(__int64 *)(v23 + v22 + 544) < 0 || *(__int64 *)(v23 + v22 + 536) < 0 )
          {
            *(_QWORD *)(v23 + v22 + 536) = 0LL;
            *(_QWORD *)(v23 + v22 + 552) = 0LL;
            *(_QWORD *)(v23 + v22 + 544) = 0LL;
          }
        }
      }
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, *(PVOID *)(a2 + 24));
      v8 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v8 < 0 && *(int *)(v5 + 56) >= 0 )
        *(_DWORD *)(v5 + 56) = v8;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFF) == 1 )
  {
    v9 = *(_QWORD *)(v5 + 16);
    v10 = *(_DWORD *)(v5 + 56);
    if ( v9 )
    {
      *(_QWORD *)(v9 + 56) = 0LL;
      v11 = *(_DWORD **)(v5 + 40);
      if ( v11 )
      {
        *v11 = *(_DWORD *)(v5 + 52);
        *(_QWORD *)(*(_QWORD *)(v5 + 16) + 56LL) = 4LL;
      }
      if ( !*(_DWORD *)(v5 + 52) && v10 >= 0 )
        v10 = -1073740704;
      if ( NtfsStatusDebugFlags
        && v10 != 294
        && v10
        && (unsigned int)(v10 - 298) > 1
        && (unsigned int)v10 < 0xFFFFFFED
        && v10 != -1073741608
        && v10 != -1073741802
        && (unsigned int)(v10 + 2147483643) > 1
        && v10 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 1207189LL);
      }
      v12 = *(_QWORD *)(v5 + 16);
      LOBYTE(a4) = v12 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, v12, v10, a4, v10 >= 0);
    }
    v13 = *(struct _ERESOURCE **)(v5 + 24);
    if ( v13 )
    {
      ExReleaseResourceForThreadLite(v13, *(_QWORD *)(v5 + 32));
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, (PVOID)v5);
  }
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
