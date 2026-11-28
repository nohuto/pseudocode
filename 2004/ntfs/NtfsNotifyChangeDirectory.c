/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C010D6D4
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E19E4 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  __int64 v5; // r15
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // r12
  __int64 v8; // r13
  unsigned int v9; // edi
  __int64 v10; // r8
  bool v11; // r14
  int v12; // eax
  _BYTE CompletionFilter[12]; // [rsp+64h] [rbp-54h]
  BOOLEAN (__stdcall *v15)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]

  v5 = a3;
  *(_DWORD *)&CompletionFilter[8] = 0;
  TraverseCallback = 0LL;
  v15 = 0LL;
  v8 = *((_QWORD *)a2 + 23);
  *(_QWORD *)CompletionFilter = *(unsigned int *)(v8 + 16);
  v9 = *(_BYTE *)(v8 + 2) & 1;
  if ( *(_BYTE *)(v8 + 1) == 3 && *(_DWORD *)(v8 + 24) == 2 )
    v9 |= 4u;
  *(_DWORD *)(a1 + 12) |= 1u;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v5, a3);
  v10 = a4;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225558LL, 854510LL);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854510LL);
  }
  v11 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  v12 = *((_DWORD *)FsContext + 1);
  if ( (v12 & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      *(_QWORD *)&CompletionFilter[4] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x6446744Eu);
      SeCaptureSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)&CompletionFilter[4]);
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
    _InterlockedIncrement((volatile signed __int32 *)((v11 ? 4 : 0) + v5 + 2444));
    TraverseCallback = v15;
  }
  if ( v11 )
  {
    if ( *(_BYTE *)(v8 + 1) == 3 && *(_DWORD *)(v8 + 24) == 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 854570LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 854570LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(v5 + 1464),
      (PLIST_ENTRY)(v5 + 1448),
      FsContext,
      0LL,
      v9 & 1,
      0,
      *(ULONG *)CompletionFilter,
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
      *(_DWORD *)CompletionFilter,
      a2,
      TraverseCallback,
      *(_QWORD *)&CompletionFilter[4],
      TxfIsoReportChangeFilter);
  }
  NtfsReleaseVcb(a1, v5);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
