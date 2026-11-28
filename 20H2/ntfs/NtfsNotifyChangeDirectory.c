/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C0158D58
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00E1F64 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_Servicing_NtfsTimingBugcheck_37249824__private_IsEnabled @ 0x1C0033314 (Feature_Servicing_NtfsTimingBugcheck_37249824__private_IsEnabled.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        volatile signed __int32 *FsContext)
{
  _IRP *NotifyIrp; // r12
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // r15
  __int64 v10; // r14
  unsigned int v11; // esi
  int v12; // ecx
  bool v14; // [rsp+60h] [rbp-58h]
  char v15; // [rsp+62h] [rbp-56h]
  _BYTE CompletionFilter[12]; // [rsp+64h] [rbp-54h]
  BOOLEAN (__stdcall *v17)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]

  NotifyIrp = a2;
  *(_DWORD *)&CompletionFilter[8] = 0;
  TraverseCallback = 0LL;
  v17 = 0LL;
  v15 = 0;
  v10 = *((_QWORD *)a2 + 23);
  *(_QWORD *)CompletionFilter = *(unsigned int *)(v10 + 16);
  v11 = *(_BYTE *)(v10 + 2) & 1;
  if ( *(_BYTE *)(v10 + 1) == 3 && *(_DWORD *)(v10 + 24) == 2 )
    v11 |= 4u;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225558LL, 854511LL);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854511LL);
  }
  v14 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  v12 = *((_DWORD *)FsContext + 1);
  if ( (v12 & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      *(_QWORD *)&CompletionFilter[4] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x6446744Eu);
      SeCaptureSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)&CompletionFilter[4]);
      v12 = *((_DWORD *)FsContext + 1);
    }
    TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
    v17 = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
  }
  if ( (v12 & 0x800000) == 0 )
  {
    if ( !(unsigned int)Feature_Servicing_NtfsTimingBugcheck_37249824__private_IsEnabled()
      && (FsContext[1] & 0x800000) == 0 )
    {
      _InterlockedOr(FsContext + 1, 0x800000u);
    }
    _InterlockedIncrement((volatile signed __int32 *)((v14 ? 4 : 0) + a3 + 2444));
    v15 = 1;
    NotifyIrp = a2;
    TraverseCallback = v17;
  }
  if ( v14 )
  {
    if ( *(_BYTE *)(v10 + 1) == 3 && *(_DWORD *)(v10 + 24) == 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 854576LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 854576LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      (PVOID)FsContext,
      0LL,
      v11 & 1,
      0,
      *(ULONG *)CompletionFilter,
      NotifyIrp,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 168),
      0LL);
  }
  else
  {
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 736,
      a4 + 720,
      FsContext,
      v11,
      *(_DWORD *)CompletionFilter,
      NotifyIrp,
      TraverseCallback,
      *(_QWORD *)&CompletionFilter[4],
      TxfIsoReportChangeFilter);
  }
  if ( (unsigned int)Feature_Servicing_NtfsTimingBugcheck_37249824__private_IsEnabled()
    && v15
    && (FsContext[1] & 0x800000) == 0 )
  {
    _InterlockedOr(FsContext + 1, 0x800000u);
  }
  NtfsReleaseVcb(a1, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
