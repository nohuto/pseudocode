/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C0146ED8
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00DAA08 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // r12
  __int64 v8; // r13
  unsigned int v9; // esi
  __int64 v10; // rcx
  bool v11; // r15
  int v12; // eax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // [rsp+68h] [rbp-50h]
  BOOLEAN (__stdcall *v15)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]
  ULONG CompletionFilter; // [rsp+C0h] [rbp+8h]

  PoolWithTag = 0LL;
  TraverseCallback = 0LL;
  v15 = 0LL;
  v8 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v8 + 16);
  v9 = *(_BYTE *)(v8 + 2) & 1;
  if ( *(_BYTE *)(v8 + 1) == 3 && *(_DWORD *)(v8 + 24) == 2 )
    v9 |= 4u;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  v10 = a4;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225558LL, 854480LL);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854480LL);
  }
  v11 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  v12 = *((_DWORD *)FsContext + 1);
  if ( (v12 & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
      SeCaptureSubjectContext(PoolWithTag);
      v12 = *((_DWORD *)FsContext + 1);
      v10 = a4;
    }
    TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
    v15 = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
  }
  if ( (v12 & 0x800000) == 0 )
  {
    if ( (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
      _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x800000u);
    if ( v11 )
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 2376));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 2372));
    TraverseCallback = v15;
  }
  if ( v11 )
  {
    if ( *(_BYTE *)(v8 + 1) == 3 && *(_DWORD *)(v8 + 24) == 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 854540LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 854540LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1456),
      (PLIST_ENTRY)(a3 + 1440),
      FsContext,
      0LL,
      v9 & 1,
      0,
      CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(v10 + 168),
      0LL);
  }
  else
  {
    FsRtlNotifyFilterChangeDirectoryLite(
      v10 + 736,
      v10 + 720,
      FsContext,
      v9,
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 854577LL);
  ExReleaseResourceLite((PERESOURCE)(a3 + 2160));
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  return 259LL;
}
