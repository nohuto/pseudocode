/*
 * XREFs of NtfsOffloadRead @ 0x1C01413C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsClearSupportedFeatures @ 0x1C0001CB0 (NtfsClearSupportedFeatures.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsQuerySupportedFeatures @ 0x1C002380C (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C00238BC (NtfsDecodeFileObjectForRead.c)
 *     NtfsSetSupportedFeatures @ 0x1C002B08C (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0046CD0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00DA780 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C01427DC (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0142900 (NtfsDeviceIoControlAsync3.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsCreateOffloadIoContext @ 0x1C01EFB70 (NtfsCreateOffloadIoContext.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r10
  unsigned int v6; // ebx
  __int64 v7; // r8
  int v9; // edi
  __int64 v10; // r14
  __int64 v11; // r8
  char v12; // r15
  __int64 v13; // rdi
  _DWORD *v14; // r12
  int v15; // r10d
  __int64 v16; // r14
  unsigned __int64 v17; // rcx
  BOOLEAN v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int OffloadIoContext; // ebx
  __int64 v24; // r8
  struct _ERESOURCE *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  PEPROCESS RequestorProcess; // rax
  _QWORD *v29; // rbx
  __int64 v30; // r15
  unsigned __int64 v31; // r8
  __int64 v32; // rbx
  unsigned __int64 v33; // rdx
  __int64 v34; // r8
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rcx
  unsigned __int64 *v37; // r9
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rdx
  int v40; // ebx
  __int64 v41; // r13
  _DWORD *v42; // rsi
  unsigned __int64 v43; // r12
  char v44; // al
  char v45; // r9
  __int64 v46; // r8
  unsigned __int64 v47; // rdx
  unsigned __int64 *v48; // rcx
  unsigned __int64 v49; // rax
  _QWORD *v50; // rsi
  _DWORD *v51; // r12
  int v52; // ebx
  int v53; // eax
  unsigned __int64 v54; // rax
  _OWORD *v55; // r14
  _OWORD *v56; // rax
  __int64 v57; // rdx
  PVOID v58; // rsi
  _QWORD *v59; // r14
  int v60; // eax
  __int64 v61; // rax
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-100h]
  PULONG v63; // [rsp+38h] [rbp-F0h]
  unsigned int v64; // [rsp+40h] [rbp-E8h]
  unsigned int v65; // [rsp+60h] [rbp-C8h]
  unsigned __int32 v66; // [rsp+60h] [rbp-C8h]
  unsigned int v67; // [rsp+60h] [rbp-C8h]
  char v68; // [rsp+64h] [rbp-C4h]
  __int64 v69; // [rsp+68h] [rbp-C0h] BYREF
  int v70; // [rsp+70h] [rbp-B8h]
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  int v72[2]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v73; // [rsp+88h] [rbp-A0h]
  __int64 v74; // [rsp+90h] [rbp-98h] BYREF
  PVOID v75; // [rsp+98h] [rbp-90h] BYREF
  int v76; // [rsp+A0h] [rbp-88h]
  __int64 v77; // [rsp+A8h] [rbp-80h]
  int v78[2]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 v80; // [rsp+C0h] [rbp-68h]
  LONGLONG v81; // [rsp+C8h] [rbp-60h]
  int v82[2]; // [rsp+D0h] [rbp-58h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D8h] [rbp-50h]
  _DWORD *v84; // [rsp+E0h] [rbp-48h]
  __int64 v85; // [rsp+E8h] [rbp-40h]
  PVOID Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  char v88; // [rsp+140h] [rbp+18h] BYREF
  int v89; // [rsp+148h] [rbp+20h]

  Irp = a2;
  Context = (PVOID)a1;
  *(_QWORD *)v72 = 0LL;
  v79 = 0LL;
  v74 = 0LL;
  v70 = 0;
  Entry = 0LL;
  v73 = 0LL;
  v80 = 0LL;
  v88 = 0;
  v68 = 1;
  v75 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v69 = NtfsDecodeFileObjectForRead((__int64)FileObject);
  if ( !v69 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210395LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210396LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v9 = NtfsDecodeFileObject(a1, v5, (__int64)v72, &v79, (__int64)&v69, (__int64)&v74, 0);
  v10 = *(_QWORD *)v72;
  v77 = *(_QWORD *)v72;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v72, a1, v11, 0) )
  {
    v6 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1210411LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210412LL;
    goto LABEL_6;
  }
  v12 = 2;
  if ( v9 != 2 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210421LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210422LL;
    goto LABEL_6;
  }
  v13 = v69;
  v14 = (_DWORD *)(v69 + 496);
  v84 = (_DWORD *)(v69 + 496);
  if ( (*(_DWORD *)(v69 + 496) & 0x1000000) != 0 )
  {
    v6 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1210431LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210432LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    v6 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1210445LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210446LL;
    goto LABEL_6;
  }
  v15 = *(_DWORD *)(a1 + 12) & 1;
  v89 = v15;
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1210464LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210465LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x210u )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1210470LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210471LL;
    goto LABEL_6;
  }
  v16 = *((_QWORD *)Irp + 3);
  if ( *(_QWORD *)(v16 + 16) % (unsigned __int64)*(unsigned int *)(v77 + 364) )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210483LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210484LL;
    goto LABEL_6;
  }
  v17 = *(_QWORD *)(v16 + 24);
  if ( v17 % *(unsigned int *)(v77 + 364) )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210489LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210490LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)v16 != 32 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210495LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210496LL;
    goto LABEL_6;
  }
  if ( v17 + *(_QWORD *)(v16 + 16) < *(_QWORD *)(v16 + 16) )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1210507LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210508LL;
    goto LABEL_6;
  }
  if ( !v17 )
  {
    memset(*((void **)Irp + 3), 0, 0x210uLL);
    *(_DWORD *)v16 = 528;
    *(_WORD *)(v16 + 16) = -1;
    *(_BYTE *)(v16 + 19) = 1;
    *(_WORD *)(v16 + 22) = -2047;
    *((_QWORD *)a2 + 7) = 528LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, 1u, 1);
    return 0LL;
  }
  v81 = v69 + 512;
  if ( *(_QWORD *)(v69 + 512) )
  {
    v6 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1210538LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210539LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v69 + 240) != 128 )
  {
    v6 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1210548LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210549LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v69 + 168) + 8LL) < 0x10u )
  {
    v6 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1210558LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1210559LL;
    goto LABEL_6;
  }
  v18 = v15;
  v19 = v69;
  v20 = a1;
  if ( *(_QWORD *)(*(_QWORD *)(v69 + 272) + 16LL) )
    goto LABEL_81;
  v88 = NtfsAcquirePagingResourceShared(a1, v69, v15);
  if ( v88 && *(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) )
  {
    v21 = v13;
    if ( *(_WORD *)v13 != 1794 )
      v21 = *(_QWORD *)(v13 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v21 + 112));
    v18 = v89;
    v19 = v13;
    v20 = a1;
LABEL_81:
    v88 = NtfsAcquirePagingResourceExclusive(v20, v19, v18);
  }
  if ( !v88 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1210601LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1210601LL);
  }
  v22 = *(unsigned __int16 *)(v13 + 444);
  if ( (_BYTE)v22 )
  {
    OffloadIoContext = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v24 = 1210612LL;
LABEL_211:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OffloadIoContext, v24);
    }
  }
  else if ( (v22 & 0x4000) != 0 )
  {
    OffloadIoContext = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v24 = 1210618LL;
      goto LABEL_211;
    }
  }
  else if ( (v22 & 0x8000u) == 0LL )
  {
    if ( (*v14 & 0x10000) != 0 )
    {
      OffloadIoContext = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v24 = 1210634LL;
        goto LABEL_211;
      }
    }
    else if ( (*v14 & 0x4000000) != 0 )
    {
      OffloadIoContext = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v24 = 1210640LL;
        goto LABEL_211;
      }
    }
    else
    {
      if ( *(_QWORD *)(*(_QWORD *)(v13 + 272) + 16LL) )
      {
        if ( !*(_DWORD *)(v13 + 528) )
        {
          OffloadIoContext = NtfsCacheCoherencyFlush(
                               a1,
                               0,
                               v13,
                               *(_QWORD *)(v16 + 16),
                               *(_QWORD *)(v16 + 24),
                               0,
                               *(_DWORD *)(v13 + 204) == 0);
          v65 = OffloadIoContext;
          if ( OffloadIoContext < 0 )
            goto LABEL_214;
        }
      }
      if ( (*(_DWORD *)(v74 + 4) & 0x8000) != 0 )
      {
        OffloadIoContext = -1073741528;
        if ( NtfsStatusDebugFlags )
        {
          v24 = 1210678LL;
          goto LABEL_211;
        }
      }
      else
      {
        if ( (*v14 & 0x1000000) == 0 )
        {
          v65 = (*v14 & 0x10000) != 0 ? 0xC000026E : 0;
          OffloadIoContext = v65;
          if ( NtfsStatusDebugFlags && v65 )
            NtfsStatusTraceAndDebugInternal(0LL, v65, 1210694LL);
          if ( (*v14 & 0x40) != 0 )
          {
            OffloadIoContext = -1073741533;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1210698LL);
            v65 = -1073741533;
          }
          if ( OffloadIoContext < 0 )
            goto LABEL_213;
          v13 = v69;
          if ( (*(_DWORD *)(v69 + 184) & 0x20) == 0 )
          {
            NtfsAcquireResourceShared(v22, v69, 1u);
            NtfsUpdateScbFromAttribute((__int64)Context, v13, 0LL);
            if ( *(_WORD *)v13 == 1794 )
              v25 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
            else
              v25 = *(struct _ERESOURCE **)(v13 + 8);
            ExReleaseResourceLite(v25);
          }
          v66 = FsRtlCheckOplock(
                  (POPLOCK)(v13 + 88),
                  Irp,
                  Context,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          if ( v66 )
          {
            Irp = 0LL;
            Context = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v66, 1210735LL);
            OffloadIoContext = v66;
            goto LABEL_212;
          }
          if ( !*(_BYTE *)(v13 + 5) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 4LL) & 0x4000005) == 1
              && *(_WORD *)v13 == 1797
              && FsRtlOplockIsFastIoPossible((POPLOCK)(v13 + 88)) )
            {
              if ( !*(_DWORD *)(v13 + 436) )
              {
                v26 = *(_QWORD *)(v13 + 552);
                if ( !v26 || !*(_BYTE *)(v26 + 16) )
                {
                  v27 = *(_QWORD *)(v13 + 176);
                  if ( (*(_DWORD *)(v27 + 4) & 0x2000000) == 0
                    && (*v14 & 0x4000000) == 0
                    && !*(_QWORD *)v81
                    && !*(_QWORD *)(v27 + 40) )
                  {
                    v12 = 1;
                  }
                }
              }
            }
            else
            {
              v12 = 0;
            }
            *(_BYTE *)(v13 + 5) = v12;
          }
          if ( *(_QWORD *)(v13 + 552) )
          {
            RequestorProcess = IoGetRequestorProcess(Irp);
            v29 = (_QWORD *)(v16 + 16);
            if ( !FsRtlFastCheckLockForRead(
                    *(PFILE_LOCK *)(v13 + 552),
                    (PLARGE_INTEGER)(v16 + 16),
                    (PLARGE_INTEGER)(v16 + 24),
                    0,
                    FileObject,
                    RequestorProcess) )
            {
              OffloadIoContext = -1073741740;
              if ( NtfsStatusDebugFlags )
              {
                v24 = 1210759LL;
                goto LABEL_211;
              }
              goto LABEL_212;
            }
          }
          else
          {
            v29 = (_QWORD *)(v16 + 16);
          }
          v30 = *(_QWORD *)v72;
          *(_QWORD *)v72 = *v29 / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v72 + 356LL);
          FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
          v31 = *(_QWORD *)(v13 + 40);
          v32 = *(_QWORD *)(v13 + 32);
          v81 = v32 >> *(_BYTE *)(v30 + 488);
          if ( *(__int64 *)v72 <= v81 )
          {
            if ( *(__int64 *)v72 >= 0 )
            {
              v33 = *(_QWORD *)(v16 + 16);
              if ( v33 < v32 )
              {
                if ( v33 >= v31 )
                {
                  FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
                  if ( NtfsQuerySupportedFeatures(v30, (__int64)Context, v34, 1) )
                  {
                    v35 = v32 - *(_QWORD *)(v16 + 16);
                    v36 = *(_QWORD *)(v16 + 24);
                    if ( v35 <= v36 )
                    {
                      *(_QWORD *)(v16 + 8) = v35;
                      v36 = v35;
                    }
                    else
                    {
                      *(_QWORD *)(v16 + 8) = v36;
                    }
                    *(_QWORD *)(v16 + 8) = -*(_DWORD *)(v77 + 364) & (v36 + *(_DWORD *)(v77 + 364) - 1);
                    *(_DWORD *)v16 = 528;
                    *(_DWORD *)(v16 + 4) = 1;
                    memset((void *)(v16 + 16), 0, 0x200uLL);
                    *(_WORD *)(v16 + 16) = -1;
                    *(_BYTE *)(v16 + 19) = 1;
                    *(_WORD *)(v16 + 22) = -2047;
                    *((_QWORD *)a2 + 7) = 528LL;
                    OffloadIoContext = 0;
LABEL_160:
                    v65 = OffloadIoContext;
                    v13 = v69;
                    goto LABEL_214;
                  }
                  OffloadIoContext = -1073700189;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_212;
                  v24 = 1210837LL;
                  goto LABEL_211;
                }
                v37 = (unsigned __int64 *)(v16 + 24);
                if ( v33 + *(_QWORD *)(v16 + 24) >= v31 )
                {
                  v38 = v31 - v33;
                  *v37 = v38;
                  v39 = -*(_DWORD *)(v77 + 364) & (v38 + *(_DWORD *)(v77 + 364) - 1);
                  *v37 = v39;
                  v80 = v39;
                  v70 = 1;
                }
                FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
                if ( (*(_DWORD *)(v13 + 184) & 8) == 0 && (*v84 & 0x4000) == 0 )
                {
                  v40 = 0;
                  v41 = *(_QWORD *)v72;
                  NtfsPreloadAllocationInternal((__int64)Context, v13, 0, *(LONGLONG *)v72, v81, 0LL);
                  Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
                  if ( Entry )
                  {
                    v42 = Entry;
                    memset(Entry, 0, 0x1000uLL);
                    *v42 = 28;
                    v42[1] = -2147483645;
                    v42[3] = 32;
                    v42[4] = 16;
                    v42[8] = *(_DWORD *)(v16 + 4);
                    v42[9] = *(_DWORD *)(v16 + 8);
                    v42[5] = 48;
                    v76 = 0;
                    v85 = v41;
                    v43 = v73;
                    while ( 1 )
                    {
                      v44 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                              v13 + 384,
                              v41,
                              (LONGLONG *)v82,
                              (LONGLONG *)v78,
                              0LL,
                              0LL,
                              0LL,
                              0LL,
                              v64);
                      v45 = v44;
                      if ( !v44 && !v40 )
                      {
                        OffloadIoContext = -1073741566;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_212;
                        v24 = 1211013LL;
                        goto LABEL_211;
                      }
                      if ( v44 )
                      {
                        if ( *(_QWORD *)v82 == -1LL )
                        {
                          OffloadIoContext = -1073741566;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_212;
                          v24 = 1211023LL;
                          goto LABEL_211;
                        }
                        v46 = 2LL * v40;
                        *(_QWORD *)&v42[2 * v46 + 12] = *(_QWORD *)v82 << *(_BYTE *)(v30 + 488);
                        *(_QWORD *)&v42[2 * v46 + 14] = *(_QWORD *)v78 << *(_BYTE *)(v30 + 488);
                        v43 += *(_QWORD *)v78 << *(_BYTE *)(v30 + 488);
                        v73 = v43;
                        if ( !v40 )
                        {
                          v47 = *(_QWORD *)(v16 + 16) % (unsigned __int64)*(unsigned int *)(v30 + 356);
                          if ( v47 )
                          {
                            *((_QWORD *)v42 + 6) += v47;
                            *((_QWORD *)v42 + 7) -= *(_QWORD *)(v16 + 16)
                                                  % (unsigned __int64)*(unsigned int *)(v30 + 356);
                            v43 = *((_QWORD *)v42 + 7);
                            v73 = v43;
                          }
                        }
                        v48 = (unsigned __int64 *)(v16 + 24);
                        v49 = *(_QWORD *)(v16 + 24);
                        if ( v43 >= v49 )
                        {
                          *(_QWORD *)&v42[4 * v40 + 14] += v49 - v43;
                          v43 = *v48;
                          v73 = *v48;
                        }
                        v76 = ++v40;
                      }
                      else
                      {
                        v48 = (unsigned __int64 *)(v16 + 24);
                      }
                      if ( v40 >= 253 || !v45 && v40 > 0 || v43 >= *v48 )
                        break;
                      v41 += *(_QWORD *)v78;
                      v85 = v41;
                    }
                    v50 = Entry;
                    v51 = (char *)Entry + 24;
                    v52 = 16 * v40;
                    *((_DWORD *)Entry + 6) = v52;
                    if ( (_BYTE)v89 )
                    {
                      LODWORD(ProcessId) = 536;
                      v53 = NtfsDeviceIoControl2(*(_QWORD *)(v30 + 224), v30, v52 + 48, ProcessId, 3);
                      v67 = v53;
                      if ( v53 < 0 )
                      {
                        if ( v53 == -1073741637 || v53 == -1073740701 )
                          NtfsClearSupportedFeatures(v30);
                        else
                          NtfsSetSupportedFeatures(v30);
                      }
                      else
                      {
                        v54 = v50[1];
                        *(_QWORD *)(v16 + 8) = v54;
                        if ( (v70 & 1) != 0 && v54 < v80 )
                          v70 &= ~1u;
                        *(_DWORD *)v16 = 528;
                        *(_DWORD *)(v16 + 4) = v70;
                        v55 = (_OWORD *)(v16 + 16);
                        v56 = (char *)Entry + 20;
                        v57 = 4LL;
                        do
                        {
                          *v55 = *v56;
                          v55[1] = v56[1];
                          v55[2] = v56[2];
                          v55[3] = v56[3];
                          v55[4] = v56[4];
                          v55[5] = v56[5];
                          v55[6] = v56[6];
                          v55 += 8;
                          *(v55 - 1) = v56[7];
                          v56 += 8;
                          --v57;
                        }
                        while ( v57 );
                        NtfsUpdateFileTimestampsForAccess((__int64)FileObject, v79, v74);
                      }
                      if ( NtfsStatusDebugFlags && v67 )
                        NtfsStatusTraceAndDebugInternal(0LL, v67, 1211156LL);
                      OffloadIoContext = v67;
                      goto LABEL_160;
                    }
                    v58 = Entry;
                    OffloadIoContext = NtfsCreateOffloadIoContext(
                                         (_DWORD)Irp,
                                         v79,
                                         v74,
                                         (_DWORD)Entry,
                                         (__int64)&v88,
                                         (__int64)&v75);
                    v65 = OffloadIoContext;
                    if ( OffloadIoContext >= 0 )
                    {
                      v59 = v75;
                      *((_DWORD *)v75 + 12) = v70;
                      v59[7] = v80;
                      *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
                      v68 = 0;
                      LODWORD(v63) = 536;
                      v60 = NtfsDeviceIoControlAsync3(
                              *(_QWORD *)(v30 + 224),
                              v30,
                              (__int64)v59,
                              (__int64)v58,
                              *v51 + 48,
                              v63,
                              3,
                              0LL,
                              0LL);
                      OffloadIoContext = v60;
                      v65 = v60;
                      if ( v60 < 0 )
                      {
                        *((_DWORD *)v59 + 2) = v60;
                        NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v59);
                      }
                    }
                    goto LABEL_214;
                  }
                  OffloadIoContext = -1073741670;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_212;
                  v24 = 1210937LL;
                  goto LABEL_211;
                }
                OffloadIoContext = -1073700189;
                if ( NtfsStatusDebugFlags )
                {
                  v24 = 1210914LL;
                  goto LABEL_211;
                }
              }
              else
              {
                FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
                OffloadIoContext = -1073741807;
                if ( NtfsStatusDebugFlags )
                {
                  v24 = 1210818LL;
                  goto LABEL_211;
                }
              }
            }
            else
            {
              FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
              OffloadIoContext = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v24 = 1210807LL;
                goto LABEL_211;
              }
            }
          }
          else
          {
            FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
            OffloadIoContext = -1073741807;
            if ( NtfsStatusDebugFlags )
            {
              v24 = 1210795LL;
              goto LABEL_211;
            }
          }
          goto LABEL_212;
        }
        OffloadIoContext = -1073741816;
        if ( NtfsStatusDebugFlags )
        {
          v24 = 1210684LL;
          goto LABEL_211;
        }
      }
    }
  }
  else
  {
    OffloadIoContext = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v24 = 1210624LL;
      goto LABEL_211;
    }
  }
LABEL_212:
  v65 = OffloadIoContext;
LABEL_213:
  v13 = v69;
LABEL_214:
  if ( v68 )
  {
    if ( v88 )
    {
      if ( *(_WORD *)v13 != 1794 )
        v13 = *(_QWORD *)(v13 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v75 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v75);
  }
  if ( Irp )
  {
    if ( v68 )
    {
      v61 = 0LL;
      if ( OffloadIoContext >= 0 )
        v61 = 528LL;
      *((_QWORD *)Irp + 7) = v61;
    }
    else
    {
      Irp = 0LL;
      v65 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v65 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v65, 1211274LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v65, Irp != 0LL, (v65 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v65 )
    NtfsStatusTraceAndDebugInternal(0LL, v65, 1211276LL);
  return v65;
}
