/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C01290FC
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00BAEA8 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rbx
  __int64 v9; // r13
  unsigned int v10; // r14d
  PACCESS_TOKEN ClientToken; // rcx
  BOOLEAN IsAdmin; // al
  BOOLEAN (__stdcall *v13)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // rcx
  char v15; // [rsp+61h] [rbp-67h]
  char v16; // [rsp+62h] [rbp-66h]
  bool v17; // [rsp+63h] [rbp-65h]
  struct _SECURITY_SUBJECT_CONTEXT *v18; // [rsp+68h] [rbp-60h]
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-58h]
  ULONG CompletionFilter; // [rsp+78h] [rbp-50h]

  PoolWithTag = 0LL;
  v18 = 0LL;
  TraverseCallback = 0LL;
  v16 = 0;
  v15 = 0;
  v9 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v9 + 16);
  v10 = *(_BYTE *)(v9 + 2) & 1;
  if ( *(_BYTE *)(v9 + 1) == 3 && *(_DWORD *)(v9 + 24) == 2 )
    v10 |= 4u;
  *(_DWORD *)(a1 + 8) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225558LL, 854485LL);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854485LL);
  }
  v17 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  if ( (*(_DWORD *)(a4 + 496) & 4) == 0 && (v10 & 1) != 0 )
  {
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
      v18 = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
      TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheck;
    }
    if ( byte_1C0090774 )
    {
      if ( (*((_WORD *)FsContext + 52) & 0x200) == 0 )
      {
        if ( (unsigned __int8)PsIsThreadImpersonating() || NtfsEffectiveMode((__int64)a2) == 1 )
        {
          PoolWithTag = v18;
          if ( !v18 )
          {
            PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
            v18 = PoolWithTag;
            SeCaptureSubjectContext(PoolWithTag);
          }
          ClientToken = PoolWithTag->ClientToken;
          if ( !PoolWithTag->ClientToken )
            ClientToken = PoolWithTag->PrimaryToken;
          IsAdmin = SeTokenIsAdmin(ClientToken);
          v13 = TraverseCallback;
          if ( !IsAdmin )
            v13 = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheckEx;
          TraverseCallback = v13;
        }
        else
        {
          PoolWithTag = v18;
        }
      }
      if ( !TraverseCallback && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v18 = 0LL;
      }
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)((v17 ? 4 : 0) + a3 + 2364));
    v16 = 1;
    PoolWithTag = v18;
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2791996728_63161463_FeatureDescriptorDetails) )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4 + 168), a4, 1);
    v15 = 1;
  }
  if ( v17 )
  {
    if ( *(_BYTE *)(v9 + 1) == 3 && *(_DWORD *)(v9 + 24) == 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 854600LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 854600LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1448),
      (PLIST_ENTRY)(a3 + 1432),
      FsContext,
      0LL,
      v10 & 1,
      0,
      CompletionFilter,
      a2,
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
      v10,
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  }
  if ( v16 && (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
    _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x800000u);
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2791996728_63161463_FeatureDescriptorDetails) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
    v15 = 0;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 854648LL);
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2791996728_63161463_FeatureDescriptorDetails) && v15 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 168), 0);
  ExReleaseResourceLite((PERESOURCE)(a3 + 2152));
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
