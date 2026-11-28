/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C00474A0
 * Callers:
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsClearSupportedFeatures @ 0x1C0001CB0 (NtfsClearSupportedFeatures.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetSupportedFeatures @ 0x1C002B51C (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateNonpagedFcbForModification @ 0x1C0040A24 (NtfsUpdateNonpagedFcbForModification.c)
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  struct _ERESOURCE *v11; // rcx
  __int64 v12; // rdx
  void *v13; // rdx

  v5 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  *(_QWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 8) = 0LL;
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL);
      *(_DWORD *)(v5 + 4) = 0;
      *(_QWORD *)(v5 + 8) = v8;
      *(_DWORD *)v5 = 16;
      v9 = *(_QWORD *)(v6 + 48);
      if ( v9 )
        NtfsUpdateNonpagedFcbForModification(v9, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
    }
  }
  v10 = *(_DWORD *)(a3 + 8);
  if ( v10 == -1073741637 || v10 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v11 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v11 )
  {
    ExReleaseResourceForThreadLite(v11, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  v12 = *(unsigned int *)(a3 + 8);
  if ( NtfsStatusDebugFlags && (_DWORD)v12 )
    NtfsStatusTraceAndDebugInternal(0LL, v12, 1211114LL);
  NtfsExtendedCompleteRequestInternal(
    0LL,
    *(_IRP **)a3,
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)a3 != 0LL,
    *(_DWORD *)(a3 + 8) >= 0);
  v13 = *(void **)(a3 + 32);
  if ( v13 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v13);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 1211135LL);
  return 3221225494LL;
}
