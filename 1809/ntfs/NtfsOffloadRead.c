/*
 * XREFs of NtfsOffloadRead @ 0x1C0103F1C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsClearSupportedFeatures @ 0x1C0017EB8 (NtfsClearSupportedFeatures.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0017EF0 (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C0017FA4 (NtfsDecodeFileObjectForRead.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002A6A0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C002A850 (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00E550C (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsDeviceIoControl2 @ 0x1C010532C (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0108388 (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C01346E0 (NtfsCacheCoherencyFlush.c)
 *     NtfsCreateOffloadIoContext @ 0x1C014C180 (NtfsCreateOffloadIoContext.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r10
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  char v14; // r15
  __int64 v15; // rdi
  _DWORD *v16; // r12
  int v17; // r10d
  __int64 v18; // r14
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rcx
  __int64 v21; // r9
  BOOLEAN v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  int OffloadIoContext; // ebx
  __int64 v29; // r8
  struct _ERESOURCE *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  PEPROCESS RequestorProcess; // rax
  _QWORD *v34; // rbx
  __int64 v35; // r15
  unsigned __int64 v36; // r8
  __int64 v37; // rbx
  unsigned __int64 v38; // rdx
  __int64 v39; // r8
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rcx
  unsigned __int64 *v42; // r9
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // rdx
  int v45; // ebx
  __int64 v46; // r13
  _DWORD *v47; // rsi
  unsigned __int64 v48; // r12
  char v49; // al
  __int64 v50; // r8
  unsigned __int64 v51; // rdx
  unsigned __int64 *v52; // rcx
  unsigned __int64 v53; // rax
  _QWORD *v54; // rsi
  _DWORD *v55; // r12
  int v56; // ebx
  int v57; // eax
  unsigned __int64 v58; // rax
  _OWORD *v59; // r14
  _OWORD *v60; // rax
  __int64 v61; // rdx
  PVOID v62; // rsi
  _QWORD *v63; // r14
  int v64; // eax
  __int64 v65; // rax
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-100h]
  PULONG v67; // [rsp+38h] [rbp-F0h]
  unsigned int v68; // [rsp+40h] [rbp-E8h]
  unsigned int v69; // [rsp+60h] [rbp-C8h]
  unsigned __int32 v70; // [rsp+60h] [rbp-C8h]
  unsigned int v71; // [rsp+60h] [rbp-C8h]
  char v72; // [rsp+64h] [rbp-C4h]
  __int64 v73; // [rsp+68h] [rbp-C0h] BYREF
  int v74; // [rsp+70h] [rbp-B8h]
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  int v76[2]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v77; // [rsp+88h] [rbp-A0h]
  __int64 v78; // [rsp+90h] [rbp-98h] BYREF
  PVOID v79; // [rsp+98h] [rbp-90h] BYREF
  int v80; // [rsp+A0h] [rbp-88h]
  __int64 v81; // [rsp+A8h] [rbp-80h]
  int v82[2]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 v84; // [rsp+C0h] [rbp-68h]
  LONGLONG v85; // [rsp+C8h] [rbp-60h]
  int v86[2]; // [rsp+D0h] [rbp-58h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D8h] [rbp-50h]
  _DWORD *v88; // [rsp+E0h] [rbp-48h]
  __int64 v89; // [rsp+E8h] [rbp-40h]
  PVOID Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  char v92; // [rsp+140h] [rbp+18h] BYREF
  int v93; // [rsp+148h] [rbp+20h]

  Irp = a2;
  Context = (PVOID)a1;
  *(_QWORD *)v76 = 0LL;
  v83 = 0LL;
  v78 = 0LL;
  v74 = 0;
  Entry = 0LL;
  v77 = 0LL;
  v84 = 0LL;
  v92 = 0;
  v72 = 1;
  v79 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v73 = NtfsDecodeFileObjectForRead((__int64)FileObject);
  if ( !v73 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221074LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221075LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = NtfsDecodeFileObject(a1, v6, (__int64)v76, &v83, (__int64)&v73, (__int64)&v78, 0);
  v10 = *(_QWORD *)v76;
  v81 = *(_QWORD *)v76;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v76, a1, v11, 0) )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1221090LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221091LL;
    goto LABEL_11;
  }
  v14 = 2;
  if ( v9 != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221100LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221101LL;
    goto LABEL_11;
  }
  v15 = v73;
  v16 = (_DWORD *)(v73 + 496);
  v88 = (_DWORD *)(v73 + 496);
  if ( (*(_DWORD *)(v73 + 496) & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1221110LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221111LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1221124LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221125LL;
    goto LABEL_11;
  }
  v17 = *(_DWORD *)(a1 + 8) & 1;
  v93 = v17;
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1221143LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221144LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x210u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1221149LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221150LL;
    goto LABEL_11;
  }
  v18 = *((_QWORD *)Irp + 3);
  v19 = *(unsigned int *)(v81 + 356);
  if ( *(_QWORD *)(v18 + 16) % v19 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221162LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221163LL;
    goto LABEL_11;
  }
  v20 = *(_QWORD *)(v18 + 24);
  if ( v20 % v19 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221168LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221169LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)v18 != 32 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221174LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221175LL;
    goto LABEL_11;
  }
  if ( v20 + *(_QWORD *)(v18 + 16) < *(_QWORD *)(v18 + 16) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1221186LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221187LL;
    goto LABEL_11;
  }
  if ( !v20 )
  {
    memset(*((void **)Irp + 3), 0, 0x210uLL);
    *(_DWORD *)v18 = 528;
    *(_DWORD *)(v18 + 16) = 16842751;
    *(_WORD *)(v18 + 22) = -2047;
    *((_QWORD *)a2 + 7) = 528LL;
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v21, 1);
    return 0LL;
  }
  v85 = v73 + 512;
  if ( *(_QWORD *)(v73 + 512) )
  {
    v7 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1221217LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221218LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v73 + 240) != 128 )
  {
    v7 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1221227LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221228LL;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v73 + 168) + 8LL) < 0x10u )
  {
    v7 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1221237LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221238LL;
    goto LABEL_11;
  }
  v22 = v17;
  v23 = v73;
  v24 = a1;
  if ( *(_QWORD *)(*(_QWORD *)(v73 + 272) + 16LL) )
    goto LABEL_81;
  v92 = NtfsAcquirePagingShared(a1, v73, v17, 0LL);
  if ( v92 && *(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) )
  {
    v26 = v15;
    if ( *(_WORD *)v15 != 1794 )
      v26 = *(_QWORD *)(v15 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 112));
    v22 = v93;
    v23 = v15;
    v24 = a1;
LABEL_81:
    v92 = NtfsAcquirePagingResourceExclusive(v24, v23, v22);
  }
  if ( !v92 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1221280LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1221280LL);
  }
  v27 = *(unsigned __int16 *)(v15 + 444);
  if ( (_BYTE)v27 )
  {
    OffloadIoContext = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1221291LL;
LABEL_211:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OffloadIoContext, v29);
    }
  }
  else if ( (v27 & 0x4000) != 0 )
  {
    OffloadIoContext = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1221297LL;
      goto LABEL_211;
    }
  }
  else if ( (v27 & 0x8000u) == 0LL )
  {
    if ( (*v16 & 0x10000) != 0 )
    {
      OffloadIoContext = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1221313LL;
        goto LABEL_211;
      }
    }
    else if ( (*v16 & 0x4000000) != 0 )
    {
      OffloadIoContext = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1221319LL;
        goto LABEL_211;
      }
    }
    else
    {
      if ( *(_QWORD *)(*(_QWORD *)(v15 + 272) + 16LL) )
      {
        if ( !*(_DWORD *)(v15 + 528) )
        {
          OffloadIoContext = NtfsCacheCoherencyFlush(
                               a1,
                               0,
                               v15,
                               *(_QWORD *)(v18 + 16),
                               *(_QWORD *)(v18 + 24),
                               0,
                               *(_DWORD *)(v15 + 204) == 0);
          v69 = OffloadIoContext;
          if ( OffloadIoContext < 0 )
            goto LABEL_214;
        }
      }
      if ( (*(_DWORD *)(v78 + 4) & 0x8000) != 0 )
      {
        OffloadIoContext = -1073741528;
        if ( NtfsStatusDebugFlags )
        {
          v29 = 1221357LL;
          goto LABEL_211;
        }
      }
      else
      {
        if ( (*v16 & 0x1000000) == 0 )
        {
          v69 = (*v16 & 0x10000) != 0 ? 0xC000026E : 0;
          OffloadIoContext = v69;
          if ( NtfsStatusDebugFlags && v69 )
            NtfsStatusTraceAndDebugInternal(0LL, v69, 1221373LL);
          if ( (*v16 & 0x40) != 0 )
          {
            OffloadIoContext = -1073741533;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1221377LL);
            v69 = -1073741533;
          }
          if ( OffloadIoContext < 0 )
            goto LABEL_213;
          v15 = v73;
          if ( (*(_DWORD *)(v73 + 184) & 0x20) == 0 )
          {
            NtfsAcquireResourceShared(v27, v73, 1u);
            NtfsUpdateScbFromAttribute(Context, v15, 0LL);
            if ( *(_WORD *)v15 == 1794 )
              v30 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 104) + 64LL);
            else
              v30 = *(struct _ERESOURCE **)(v15 + 8);
            ExReleaseResourceLite(v30);
          }
          v70 = FsRtlCheckOplock(
                  (POPLOCK)(v15 + 88),
                  Irp,
                  Context,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          if ( v70 )
          {
            Irp = 0LL;
            Context = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v70, 1221414LL);
            OffloadIoContext = v70;
            goto LABEL_212;
          }
          if ( !*(_BYTE *)(v15 + 5) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v15 + 176) + 4LL) & 0x4000005) == 1
              && *(_WORD *)v15 == 1797
              && FsRtlOplockIsFastIoPossible((POPLOCK)(v15 + 88)) )
            {
              if ( !*(_DWORD *)(v15 + 436) )
              {
                v31 = *(_QWORD *)(v15 + 552);
                if ( !v31 || !*(_BYTE *)(v31 + 16) )
                {
                  v32 = *(_QWORD *)(v15 + 176);
                  if ( (*(_DWORD *)(v32 + 4) & 0x2000000) == 0
                    && (*v16 & 0x4000000) == 0
                    && !*(_QWORD *)v85
                    && !*(_QWORD *)(v32 + 40) )
                  {
                    v14 = 1;
                  }
                }
              }
            }
            else
            {
              v14 = 0;
            }
            *(_BYTE *)(v15 + 5) = v14;
          }
          if ( *(_QWORD *)(v15 + 552) )
          {
            RequestorProcess = IoGetRequestorProcess(Irp);
            v34 = (_QWORD *)(v18 + 16);
            if ( !FsRtlFastCheckLockForRead(
                    *(PFILE_LOCK *)(v15 + 552),
                    (PLARGE_INTEGER)(v18 + 16),
                    (PLARGE_INTEGER)(v18 + 24),
                    0,
                    FileObject,
                    RequestorProcess) )
            {
              OffloadIoContext = -1073741740;
              if ( NtfsStatusDebugFlags )
              {
                v29 = 1221438LL;
                goto LABEL_211;
              }
              goto LABEL_212;
            }
          }
          else
          {
            v34 = (_QWORD *)(v18 + 16);
          }
          v35 = *(_QWORD *)v76;
          *(_QWORD *)v76 = *v34 / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v76 + 348LL);
          FsRtlAcquireHeaderMutex(v15 + 104, v15 + 144);
          v36 = *(_QWORD *)(v15 + 40);
          v37 = *(_QWORD *)(v15 + 32);
          v85 = v37 >> *(_BYTE *)(v35 + 480);
          if ( *(__int64 *)v76 <= v85 )
          {
            if ( *(__int64 *)v76 >= 0 )
            {
              v38 = *(_QWORD *)(v18 + 16);
              if ( v38 < v37 )
              {
                if ( v38 >= v36 )
                {
                  FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                  if ( NtfsQuerySupportedFeatures(v35, (__int64)Context, v39, 1) )
                  {
                    v40 = v37 - *(_QWORD *)(v18 + 16);
                    v41 = *(_QWORD *)(v18 + 24);
                    if ( v40 <= v41 )
                    {
                      *(_QWORD *)(v18 + 8) = v40;
                      v41 = v40;
                    }
                    else
                    {
                      *(_QWORD *)(v18 + 8) = v41;
                    }
                    *(_QWORD *)(v18 + 8) = -*(_DWORD *)(v81 + 356) & (v41 + *(_DWORD *)(v81 + 356) - 1);
                    *(_DWORD *)v18 = 528;
                    *(_DWORD *)(v18 + 4) = 1;
                    memset((void *)(v18 + 16), 0, 0x200uLL);
                    *(_DWORD *)(v18 + 16) = 16842751;
                    *(_WORD *)(v18 + 22) = -2047;
                    *((_QWORD *)a2 + 7) = 528LL;
                    OffloadIoContext = 0;
LABEL_160:
                    v69 = OffloadIoContext;
                    v15 = v73;
                    goto LABEL_214;
                  }
                  OffloadIoContext = -1073700189;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_212;
                  v29 = 1221516LL;
                  goto LABEL_211;
                }
                v42 = (unsigned __int64 *)(v18 + 24);
                if ( v38 + *(_QWORD *)(v18 + 24) >= v36 )
                {
                  v43 = v36 - v38;
                  *v42 = v43;
                  v44 = -*(_DWORD *)(v81 + 356) & (v43 + *(_DWORD *)(v81 + 356) - 1);
                  *v42 = v44;
                  v84 = v44;
                  v74 = 1;
                }
                FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                if ( (*(_DWORD *)(v15 + 184) & 8) == 0 && (*v88 & 0x4000) == 0 )
                {
                  v45 = 0;
                  v46 = *(_QWORD *)v76;
                  NtfsPreloadAllocationInternal((__int64)Context, v15, 0, *(LONGLONG *)v76, v85, 0LL);
                  Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
                  if ( Entry )
                  {
                    v47 = Entry;
                    memset(Entry, 0, 0x1000uLL);
                    *v47 = 28;
                    v47[1] = -2147483645;
                    v47[3] = 32;
                    v47[4] = 16;
                    v47[8] = *(_DWORD *)(v18 + 4);
                    v47[9] = *(_DWORD *)(v18 + 8);
                    v47[5] = 48;
                    v80 = 0;
                    v89 = v46;
                    v48 = v77;
                    while ( 1 )
                    {
                      v49 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                              v15 + 384,
                              v46,
                              (LONGLONG *)v86,
                              (LONGLONG *)v82,
                              0LL,
                              0LL,
                              0LL,
                              0LL,
                              v68);
                      LOBYTE(v25) = v49;
                      if ( !v49 && !v45 )
                      {
                        OffloadIoContext = -1073741566;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_212;
                        v29 = 1221692LL;
                        goto LABEL_211;
                      }
                      if ( v49 )
                      {
                        if ( *(_QWORD *)v86 == -1LL )
                        {
                          OffloadIoContext = -1073741566;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_212;
                          v29 = 1221702LL;
                          goto LABEL_211;
                        }
                        v50 = 2LL * v45;
                        *(_QWORD *)&v47[2 * v50 + 12] = *(_QWORD *)v86 << *(_BYTE *)(v35 + 480);
                        *(_QWORD *)&v47[2 * v50 + 14] = *(_QWORD *)v82 << *(_BYTE *)(v35 + 480);
                        v48 += *(_QWORD *)v82 << *(_BYTE *)(v35 + 480);
                        v77 = v48;
                        if ( !v45 )
                        {
                          v51 = *(_QWORD *)(v18 + 16) % (unsigned __int64)*(unsigned int *)(v35 + 348);
                          if ( v51 )
                          {
                            *((_QWORD *)v47 + 6) += v51;
                            *((_QWORD *)v47 + 7) -= *(_QWORD *)(v18 + 16)
                                                  % (unsigned __int64)*(unsigned int *)(v35 + 348);
                            v48 = *((_QWORD *)v47 + 7);
                            v77 = v48;
                          }
                        }
                        v52 = (unsigned __int64 *)(v18 + 24);
                        v53 = *(_QWORD *)(v18 + 24);
                        if ( v48 >= v53 )
                        {
                          *(_QWORD *)&v47[4 * v45 + 14] += v53 - v48;
                          v48 = *v52;
                          v77 = *v52;
                        }
                        v80 = ++v45;
                      }
                      else
                      {
                        v52 = (unsigned __int64 *)(v18 + 24);
                      }
                      if ( v45 >= 253 || !(_BYTE)v25 && v45 > 0 || v48 >= *v52 )
                        break;
                      v46 += *(_QWORD *)v82;
                      v89 = v46;
                    }
                    v54 = Entry;
                    v55 = (char *)Entry + 24;
                    v56 = 16 * v45;
                    *((_DWORD *)Entry + 6) = v56;
                    if ( (_BYTE)v93 )
                    {
                      LODWORD(ProcessId) = 536;
                      v57 = NtfsDeviceIoControl2(*(_QWORD *)(v35 + 216), v35, v56 + 48, ProcessId, 3);
                      v71 = v57;
                      if ( v57 < 0 )
                      {
                        if ( v57 == -1073741637 || v57 == -1073740701 )
                          NtfsClearSupportedFeatures(v35);
                        else
                          NtfsSetSupportedFeatures(v35);
                      }
                      else
                      {
                        v58 = v54[1];
                        *(_QWORD *)(v18 + 8) = v58;
                        if ( (v74 & 1) != 0 && v58 < v84 )
                          v74 &= ~1u;
                        *(_DWORD *)v18 = 528;
                        *(_DWORD *)(v18 + 4) = v74;
                        v59 = (_OWORD *)(v18 + 16);
                        v60 = (char *)Entry + 20;
                        v61 = 4LL;
                        do
                        {
                          *v59 = *v60;
                          v59[1] = v60[1];
                          v59[2] = v60[2];
                          v59[3] = v60[3];
                          v59[4] = v60[4];
                          v59[5] = v60[5];
                          v59[6] = v60[6];
                          v59 += 8;
                          *(v59 - 1) = v60[7];
                          v60 += 8;
                          --v61;
                        }
                        while ( v61 );
                        NtfsUpdateFileTimestampsForAccess((__int64)FileObject, v83, v78);
                      }
                      if ( NtfsStatusDebugFlags && v71 )
                        NtfsStatusTraceAndDebugInternal(0LL, v71, 1221835LL);
                      OffloadIoContext = v71;
                      goto LABEL_160;
                    }
                    v62 = Entry;
                    OffloadIoContext = NtfsCreateOffloadIoContext(
                                         (_DWORD)Irp,
                                         v83,
                                         v78,
                                         (_DWORD)Entry,
                                         (__int64)&v92,
                                         (__int64)&v79);
                    v69 = OffloadIoContext;
                    if ( OffloadIoContext >= 0 )
                    {
                      v63 = v79;
                      *((_DWORD *)v79 + 12) = v74;
                      v63[7] = v84;
                      *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
                      v72 = 0;
                      LODWORD(v67) = 536;
                      v64 = NtfsDeviceIoControlAsync3(
                              *(_QWORD *)(v35 + 216),
                              v35,
                              (__int64)v63,
                              (__int64)v62,
                              *v55 + 48,
                              v67,
                              3,
                              0LL,
                              0LL);
                      OffloadIoContext = v64;
                      v69 = v64;
                      if ( v64 < 0 )
                      {
                        *((_DWORD *)v63 + 2) = v64;
                        NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v63);
                      }
                    }
                    goto LABEL_214;
                  }
                  OffloadIoContext = -1073741670;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_212;
                  v29 = 1221616LL;
                  goto LABEL_211;
                }
                OffloadIoContext = -1073700189;
                if ( NtfsStatusDebugFlags )
                {
                  v29 = 1221593LL;
                  goto LABEL_211;
                }
              }
              else
              {
                FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
                OffloadIoContext = -1073741807;
                if ( NtfsStatusDebugFlags )
                {
                  v29 = 1221497LL;
                  goto LABEL_211;
                }
              }
            }
            else
            {
              FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
              OffloadIoContext = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v29 = 1221486LL;
                goto LABEL_211;
              }
            }
          }
          else
          {
            FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
            OffloadIoContext = -1073741807;
            if ( NtfsStatusDebugFlags )
            {
              v29 = 1221474LL;
              goto LABEL_211;
            }
          }
          goto LABEL_212;
        }
        OffloadIoContext = -1073741816;
        if ( NtfsStatusDebugFlags )
        {
          v29 = 1221363LL;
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
      v29 = 1221303LL;
      goto LABEL_211;
    }
  }
LABEL_212:
  v69 = OffloadIoContext;
LABEL_213:
  v15 = v73;
LABEL_214:
  if ( v72 )
  {
    if ( v92 )
    {
      if ( *(_WORD *)v15 != 1794 )
        v15 = *(_QWORD *)(v15 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v79 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v79);
  }
  if ( Irp )
  {
    if ( v72 )
    {
      v65 = 0LL;
      if ( OffloadIoContext >= 0 )
        v65 = 528LL;
      *((_QWORD *)Irp + 7) = v65;
    }
    else
    {
      Irp = 0LL;
      v69 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v69 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v69, 1221953LL);
  LOBYTE(v25) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v69, v25, (v69 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v69 )
    NtfsStatusTraceAndDebugInternal(0LL, v69, 1221955LL);
  return v69;
}
