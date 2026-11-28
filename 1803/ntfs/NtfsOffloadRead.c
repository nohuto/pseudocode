/*
 * XREFs of NtfsOffloadRead @ 0x1C00E31C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsClearSupportedFeatures @ 0x1C00130B0 (NtfsClearSupportedFeatures.c)
 *     NtfsQuerySupportedFeatures @ 0x1C00130E0 (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C0013190 (NtfsDecodeFileObjectForRead.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0013974 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0027770 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C0027964 (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControl2 @ 0x1C00E4598 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00E46B0 (NtfsDeviceIoControlAsync3.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r10
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v10; // esi
  __int64 v11; // r15
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // r12
  __int64 v15; // r13
  int v16; // r10d
  __int64 v17; // rdi
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r14
  __int64 *v22; // r15
  BOOLEAN v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rcx
  int v30; // ebx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rax
  __int64 *v34; // r15
  int v35; // eax
  __int64 v36; // r14
  int v37; // r9d
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  PEPROCESS RequestorProcess; // rax
  __int64 v42; // r13
  signed __int64 v43; // r12
  unsigned __int64 v44; // r8
  __int64 v45; // rbx
  unsigned __int64 v46; // rdx
  __int64 v47; // r8
  unsigned __int64 v48; // rbx
  unsigned __int64 v49; // rcx
  unsigned __int64 *v50; // r9
  unsigned __int64 v51; // r8
  unsigned __int64 v52; // rdx
  char *v53; // rax
  char *v54; // rbx
  int v55; // esi
  unsigned __int64 v56; // r15
  char v57; // al
  __int64 v58; // r8
  unsigned __int64 v59; // rdx
  unsigned __int64 *v60; // rcx
  unsigned __int64 v61; // rax
  int v62; // esi
  int v63; // eax
  unsigned __int64 v64; // rax
  _OWORD *v65; // rdi
  _OWORD *v66; // rbx
  __int64 v67; // rax
  _QWORD *v68; // rax
  _QWORD *v69; // rsi
  unsigned __int64 CurrentThread; // rdx
  _QWORD *v71; // rdi
  PVOID v72; // r8
  __int64 v73; // rcx
  int v74; // eax
  __int64 v75; // rsi
  __int64 v76; // rax
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-100h]
  PULONG v78; // [rsp+38h] [rbp-F0h]
  unsigned int v79; // [rsp+60h] [rbp-C8h]
  unsigned __int32 v80; // [rsp+60h] [rbp-C8h]
  unsigned int v81; // [rsp+60h] [rbp-C8h]
  BOOLEAN v82; // [rsp+64h] [rbp-C4h]
  char v83; // [rsp+65h] [rbp-C3h]
  int v84; // [rsp+68h] [rbp-C0h]
  int v85[2]; // [rsp+78h] [rbp-B0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-A8h]
  PVOID v87; // [rsp+88h] [rbp-A0h]
  int v88; // [rsp+90h] [rbp-98h]
  int v89[2]; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v90; // [rsp+A0h] [rbp-88h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-80h]
  __int64 v92; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v93; // [rsp+B8h] [rbp-70h]
  int v94[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v95; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v96; // [rsp+D0h] [rbp-58h]
  _IRP *v97; // [rsp+D8h] [rbp-50h]
  __int64 v98; // [rsp+E0h] [rbp-48h]
  signed __int64 v99; // [rsp+E8h] [rbp-40h]
  PVOID Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v102; // [rsp+140h] [rbp+18h]
  __int64 v103; // [rsp+148h] [rbp+20h] BYREF

  Irp = a2;
  Context = (PVOID)a1;
  v97 = a2;
  *(_QWORD *)v85 = 0LL;
  v95 = 0LL;
  v92 = 0LL;
  v84 = 0;
  Entry = 0LL;
  v90 = 0LL;
  v83 = 1;
  v87 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v103 = NtfsDecodeFileObjectForRead((__int64)FileObject);
  if ( !v103 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219846LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219847LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v10 = NtfsDecodeFileObject(a1, v6, (__int64)v85, &v95, (__int64)&v103, (__int64)&v92, 0);
  v11 = *(_QWORD *)v85;
  v93 = *(_QWORD *)v85;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v85, a1, v12, 0) )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1219862LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219863LL;
    goto LABEL_6;
  }
  v14 = 2;
  if ( v10 != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219872LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219873LL;
    goto LABEL_6;
  }
  v15 = v103;
  v98 = v103;
  if ( (*(_DWORD *)(v103 + 496) & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1219882LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741816, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219883LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
  {
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1219896LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741202, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219897LL;
    goto LABEL_6;
  }
  v16 = *(_DWORD *)(a1 + 8) & 1;
  v102 = v16;
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1219915LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219916LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x210u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1219921LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219922LL;
    goto LABEL_6;
  }
  v17 = *((_QWORD *)Irp + 3);
  v18 = *(unsigned int *)(v11 + 356);
  if ( *(_QWORD *)(v17 + 16) % v18 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219934LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v18, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219935LL;
    goto LABEL_6;
  }
  v19 = *(_QWORD *)(v17 + 24);
  if ( v19 % v18 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219940LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v18, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219941LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)v17 != 32 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219946LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v18, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219947LL;
    goto LABEL_6;
  }
  if ( v19 + *(_QWORD *)(v17 + 16) < *(_QWORD *)(v17 + 16) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219958LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v18, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219959LL;
    goto LABEL_6;
  }
  if ( !v19 )
  {
    memset((void *)v17, 0, 0x210uLL);
    *(_DWORD *)v17 = 528;
    *(_DWORD *)(v17 + 16) = 16842751;
    *(_WORD *)(v17 + 22) = -2047;
    *((_QWORD *)a2 + 7) = 528LL;
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, v20, 1);
    return 0LL;
  }
  v96 = v103;
  if ( *(_QWORD *)(v103 + 512) )
  {
    v7 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1219989LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, v18, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1219990LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v103 + 240) != 128 )
  {
    v7 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1219999LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, v18, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1220000LL;
    goto LABEL_6;
  }
  v21 = v103;
  if ( *(_DWORD *)(*(_QWORD *)(v103 + 168) + 8LL) < 0x10u )
  {
    v7 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1220009LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, v18, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1220010LL;
    goto LABEL_6;
  }
  v22 = (__int64 *)(v103 + 272);
  v23 = v16;
  v24 = a1;
  if ( *(_QWORD *)(*(_QWORD *)(v103 + 272) + 16LL) )
  {
    v25 = v103;
LABEL_82:
    v82 = NtfsAcquirePagingResourceExclusive(v24, v25, v23);
    goto LABEL_83;
  }
  v26 = v103;
  v82 = NtfsAcquirePagingResourceShared(a1, v103, v16);
  if ( v82 && *(_QWORD *)(*v22 + 16) )
  {
    if ( *(_WORD *)v26 != 1794 )
      v26 = *(_QWORD *)(v21 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 104));
    v23 = v102;
    v25 = v103;
    v24 = a1;
    goto LABEL_82;
  }
LABEL_83:
  if ( !v82 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1220052LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1220052LL);
  }
  v29 = *(unsigned __int16 *)(v103 + 444);
  if ( (_BYTE)v29 )
  {
    v30 = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1220063LL;
LABEL_214:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v30, v31);
    }
  }
  else if ( (v29 & 0x4000) != 0 )
  {
    v30 = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1220069LL;
      goto LABEL_214;
    }
  }
  else if ( (v29 & 0x8000u) == 0LL )
  {
    v32 = *(_DWORD *)(v15 + 496);
    if ( (v32 & 0x10000) != 0 )
    {
      v30 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 1220085LL;
        goto LABEL_214;
      }
    }
    else if ( (v32 & 0x4000000) != 0 )
    {
      v30 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 1220091LL;
        goto LABEL_214;
      }
    }
    else
    {
      v33 = *v22;
      v34 = (__int64 *)(v17 + 16);
      if ( *(_QWORD *)(v33 + 16) )
      {
        if ( !*(_DWORD *)(v103 + 528) )
        {
          v30 = NtfsCacheCoherencyFlush(a1, v27, v103, *v34, *(_QWORD *)(v17 + 24), 0, *(_DWORD *)(v103 + 204) == 0);
          v79 = v30;
          if ( v30 < 0 )
            goto LABEL_216;
        }
      }
      if ( (*(_DWORD *)(v92 + 4) & 0x8000) != 0 )
      {
        v30 = -1073741528;
        if ( NtfsStatusDebugFlags )
        {
          v31 = 1220129LL;
          goto LABEL_214;
        }
      }
      else
      {
        v35 = *(_DWORD *)(v15 + 496);
        if ( (v35 & 0x1000000) != 0 )
        {
          v30 = -1073741816;
          if ( NtfsStatusDebugFlags )
          {
            v31 = 1220135LL;
            goto LABEL_214;
          }
        }
        else
        {
          v79 = (v35 & 0x10000) != 0 ? 0xC000026E : 0;
          v30 = v79;
          if ( NtfsStatusDebugFlags && v79 )
            NtfsStatusTraceAndDebugInternal(0LL, v79, 1220145LL);
          if ( (*(_DWORD *)(v15 + 496) & 0x40) != 0 )
          {
            v30 = -1073741533;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1220149LL);
            v79 = -1073741533;
          }
          if ( v30 < 0 )
            goto LABEL_216;
          v36 = v103;
          if ( (*(_DWORD *)(v103 + 184) & 0x20) == 0 )
          {
            NtfsAcquireResourceShared(v29, v103, 1u);
            NtfsUpdateScbFromAttribute((__int64)Context, v36, 0LL, v37);
            if ( *(_WORD *)v36 == 1794 )
              v38 = (struct _ERESOURCE *)(*(_QWORD *)(v36 + 96) + 64LL);
            else
              v38 = *(struct _ERESOURCE **)(v36 + 8);
            ExReleaseResourceLite(v38);
          }
          v80 = FsRtlCheckOplock(
                  (POPLOCK)(v36 + 88),
                  Irp,
                  Context,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          if ( v80 )
          {
            Irp = 0LL;
            Context = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v80, 1220186LL);
            v30 = v80;
            goto LABEL_215;
          }
          if ( !*(_BYTE *)(v36 + 5) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v36 + 176) + 4LL) & 0x4000005) == 1
              && *(_WORD *)v36 == 1797
              && FsRtlOplockIsFastIoPossible((POPLOCK)(v36 + 88)) )
            {
              if ( !*(_DWORD *)(v36 + 436) )
              {
                v39 = *(_QWORD *)(v36 + 552);
                if ( !v39 || !*(_BYTE *)(v39 + 16) )
                {
                  v40 = *(_QWORD *)(v36 + 176);
                  if ( (*(_DWORD *)(v40 + 4) & 0x2000000) == 0
                    && (*(_DWORD *)(v15 + 496) & 0x4000000) == 0
                    && !*(_QWORD *)(v96 + 512)
                    && !*(_QWORD *)(v40 + 40) )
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
            *(_BYTE *)(v36 + 5) = v14;
          }
          if ( !*(_QWORD *)(v36 + 552)
            || (RequestorProcess = IoGetRequestorProcess(Irp),
                FsRtlFastCheckLockForRead(
                  *(PFILE_LOCK *)(v36 + 552),
                  (PLARGE_INTEGER)(v17 + 16),
                  (PLARGE_INTEGER)(v17 + 24),
                  0,
                  FileObject,
                  RequestorProcess)) )
          {
            v42 = *(_QWORD *)v85;
            v43 = *v34 / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v85 + 348LL);
            FsRtlAcquireHeaderMutex(v36 + 104, v36 + 144);
            v44 = *(_QWORD *)(v36 + 40);
            v45 = *(_QWORD *)(v36 + 32);
            FileObject = (PFILE_OBJECT)(v45 >> *(_BYTE *)(v42 + 480));
            if ( v43 <= (__int64)FileObject )
            {
              if ( v43 >= 0 )
              {
                v46 = *(_QWORD *)(v17 + 16);
                if ( v46 < v45 )
                {
                  if ( v46 >= v44 )
                  {
                    FsRtlReleaseHeaderMutex(v36 + 104, v36 + 144);
                    if ( NtfsQuerySupportedFeatures(v42, (__int64)Context, v47, 1) )
                    {
                      v48 = v45 - *(_QWORD *)(v17 + 16);
                      v49 = *(_QWORD *)(v17 + 24);
                      if ( v48 <= v49 )
                      {
                        *(_QWORD *)(v17 + 8) = v48;
                        v49 = v48;
                      }
                      else
                      {
                        *(_QWORD *)(v17 + 8) = v49;
                      }
                      *(_QWORD *)(v17 + 8) = -*(_DWORD *)(v93 + 356) & (v49 + *(_DWORD *)(v93 + 356) - 1);
                      *(_DWORD *)v17 = 528;
                      *(_DWORD *)(v17 + 4) = 1;
                      memset((void *)(v17 + 16), 0, 0x200uLL);
                      *(_DWORD *)(v17 + 16) = 16842751;
                      *(_WORD *)(v17 + 22) = -2047;
                      *((_QWORD *)v97 + 7) = 528LL;
                      v30 = 0;
LABEL_162:
                      v79 = v30;
                      goto LABEL_216;
                    }
                    v30 = -1073700189;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_215;
                    v31 = 1220288LL;
                    goto LABEL_214;
                  }
                  v50 = (unsigned __int64 *)(v17 + 24);
                  if ( v46 + *(_QWORD *)(v17 + 24) >= v44 )
                  {
                    v51 = v44 - v46;
                    *v50 = v51;
                    v52 = -*(_DWORD *)(v93 + 356) & (v51 + *(_DWORD *)(v93 + 356) - 1);
                    *v50 = v52;
                    v90 = v52;
                    v84 = 1;
                  }
                  FsRtlReleaseHeaderMutex(v36 + 104, v36 + 144);
                  if ( (*(_DWORD *)(v36 + 184) & 8) != 0 || (*(_DWORD *)(v98 + 496) & 0x4000) != 0 )
                  {
                    v30 = -1073700189;
                    if ( NtfsStatusDebugFlags )
                    {
                      v31 = 1220365LL;
                      goto LABEL_214;
                    }
                  }
                  else
                  {
                    NtfsPreloadAllocation(Context, v36, v43, FileObject);
                    v53 = (char *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
                    v54 = v53;
                    Entry = v53;
                    if ( v53 )
                    {
                      memset(v53, 0, 0x1000uLL);
                      *(_DWORD *)v54 = 28;
                      *((_DWORD *)v54 + 1) = -2147483645;
                      *((_DWORD *)v54 + 3) = 32;
                      *((_DWORD *)v54 + 4) = 16;
                      *((_DWORD *)v54 + 8) = *(_DWORD *)(v17 + 4);
                      *((_DWORD *)v54 + 9) = *(_DWORD *)(v17 + 8);
                      *((_DWORD *)v54 + 5) = 48;
                      v55 = 0;
                      v88 = 0;
                      v99 = v43;
                      v56 = 0LL;
                      while ( 1 )
                      {
                        v57 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                v36 + 384,
                                v43,
                                (LONGLONG *)v94,
                                (LONGLONG *)v89,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                        LOBYTE(v28) = v57;
                        if ( !v57 && !v55 )
                        {
                          v30 = -1073741566;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_215;
                          v31 = 1220464LL;
                          goto LABEL_214;
                        }
                        if ( v57 )
                        {
                          if ( *(_QWORD *)v94 == -1LL )
                          {
                            v30 = -1073741566;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_215;
                            v31 = 1220474LL;
                            goto LABEL_214;
                          }
                          v58 = 2LL * v55;
                          *(_QWORD *)&v54[8 * v58 + 48] = *(_QWORD *)v94 << *(_BYTE *)(v42 + 480);
                          *(_QWORD *)&v54[8 * v58 + 56] = *(_QWORD *)v89 << *(_BYTE *)(v42 + 480);
                          v56 += *(_QWORD *)v89 << *(_BYTE *)(v42 + 480);
                          if ( !v55 )
                          {
                            v59 = *(_QWORD *)(v17 + 16) % (unsigned __int64)*(unsigned int *)(v42 + 348);
                            if ( v59 )
                            {
                              *((_QWORD *)v54 + 6) += v59;
                              *((_QWORD *)v54 + 7) -= *(_QWORD *)(v17 + 16)
                                                    % (unsigned __int64)*(unsigned int *)(v42 + 348);
                              v56 = *((_QWORD *)v54 + 7);
                            }
                          }
                          v60 = (unsigned __int64 *)(v17 + 24);
                          v61 = *(_QWORD *)(v17 + 24);
                          if ( v56 >= v61 )
                          {
                            *(_QWORD *)&v54[16 * v55 + 56] += v61 - v56;
                            v56 = *v60;
                          }
                          v88 = ++v55;
                        }
                        else
                        {
                          v60 = (unsigned __int64 *)(v17 + 24);
                        }
                        if ( v55 >= 253 || !(_BYTE)v28 && v55 > 0 || v56 >= *v60 )
                          break;
                        v43 += *(_QWORD *)v89;
                        v99 = v43;
                      }
                      v62 = 16 * v55;
                      *((_DWORD *)v54 + 6) = v62;
                      if ( v102 )
                      {
                        LODWORD(ProcessId) = 536;
                        v63 = NtfsDeviceIoControl2(*(_QWORD *)(v42 + 216), v42, v62 + 48, ProcessId, 3);
                        v81 = v63;
                        if ( v63 < 0 )
                        {
                          if ( v63 == -1073741637 || v63 == -1073740701 )
                            NtfsClearSupportedFeatures(v42);
                          else
                            NtfsSetSupportedFeatures(v42);
                        }
                        else
                        {
                          v64 = *((_QWORD *)v54 + 1);
                          *(_QWORD *)(v17 + 8) = v64;
                          if ( (v84 & 1) != 0 && v64 < v90 )
                            v84 &= ~1u;
                          *(_DWORD *)v17 = 528;
                          *(_DWORD *)(v17 + 4) = v84;
                          v65 = (_OWORD *)(v17 + 16);
                          v66 = v54 + 20;
                          v67 = 4LL;
                          do
                          {
                            *v65 = *v66;
                            v65[1] = v66[1];
                            v65[2] = v66[2];
                            v65[3] = v66[3];
                            v65[4] = v66[4];
                            v65[5] = v66[5];
                            v65[6] = v66[6];
                            v65 += 8;
                            *(v65 - 1) = v66[7];
                            v66 += 8;
                            --v67;
                          }
                          while ( v67 );
                        }
                        if ( NtfsStatusDebugFlags && v81 )
                          NtfsStatusTraceAndDebugInternal(0LL, v81, 1220605LL);
                        v30 = v81;
                        goto LABEL_162;
                      }
                      v68 = ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
                      v69 = v68;
                      v87 = v68;
                      if ( v68 )
                      {
                        *v68 = Irp;
                        *((_DWORD *)v68 + 2) = 0;
                        v68[2] = *(_QWORD *)(v95 + 104);
                        CurrentThread = (unsigned __int64)KeGetCurrentThread();
                        v71 = v87;
                        *((_QWORD *)v87 + 3) = CurrentThread;
                        CurrentThread |= 3uLL;
                        v71[3] = CurrentThread;
                        ExSetResourceOwnerPointerEx((PERESOURCE)v68[2], (PVOID)CurrentThread, 1u);
                        v82 = 0;
                        v72 = Entry;
                        v71[4] = Entry;
                        v73 = *(_QWORD *)v85;
                        v71[5] = *(_QWORD *)v85;
                        *((_DWORD *)v71 + 12) = v84;
                        v71[7] = v90;
                        *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
                        v83 = 0;
                        LODWORD(v78) = 536;
                        v74 = NtfsDeviceIoControlAsync3(
                                *(_QWORD *)(v73 + 216),
                                v73,
                                (__int64)v71,
                                (__int64)v72,
                                *((_DWORD *)v54 + 6) + 48,
                                v78,
                                3,
                                0LL,
                                0LL);
                        v30 = v74;
                        v79 = v74;
                        if ( v74 < 0 )
                        {
                          *((_DWORD *)v69 + 2) = v74;
                          NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v71);
                        }
                        goto LABEL_216;
                      }
                      v30 = -1073741670;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_215;
                      v31 = 1220617LL;
                      goto LABEL_214;
                    }
                    v30 = -1073741670;
                    if ( NtfsStatusDebugFlags )
                    {
                      v31 = 1220388LL;
                      goto LABEL_214;
                    }
                  }
                }
                else
                {
                  FsRtlReleaseHeaderMutex(v36 + 104, v36 + 144);
                  v30 = -1073741807;
                  if ( NtfsStatusDebugFlags )
                  {
                    v31 = 1220269LL;
                    goto LABEL_214;
                  }
                }
              }
              else
              {
                FsRtlReleaseHeaderMutex(v36 + 104, v36 + 144);
                v30 = -1073741811;
                if ( NtfsStatusDebugFlags )
                {
                  v31 = 1220258LL;
                  goto LABEL_214;
                }
              }
            }
            else
            {
              FsRtlReleaseHeaderMutex(v36 + 104, v36 + 144);
              v30 = -1073741807;
              if ( NtfsStatusDebugFlags )
              {
                v31 = 1220246LL;
                goto LABEL_214;
              }
            }
          }
          else
          {
            v30 = -1073741740;
            if ( NtfsStatusDebugFlags )
            {
              v31 = 1220210LL;
              goto LABEL_214;
            }
          }
        }
      }
    }
  }
  else
  {
    v30 = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1220075LL;
      goto LABEL_214;
    }
  }
LABEL_215:
  v79 = v30;
LABEL_216:
  if ( v83 )
  {
    if ( v82 )
    {
      v75 = v103;
      if ( *(_WORD *)v103 != 1794 )
        v75 = *(_QWORD *)(v103 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v75 + 104));
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v87 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v87);
  }
  if ( Irp )
  {
    if ( v83 )
    {
      v76 = 0LL;
      if ( v30 >= 0 )
        v76 = 528LL;
      *((_QWORD *)Irp + 7) = v76;
    }
    else
    {
      Irp = 0LL;
      v79 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v79 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v79, 1220726LL);
  LOBYTE(v28) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v79, v28, (v79 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v79 )
    NtfsStatusTraceAndDebugInternal(0LL, v79, 1220728LL);
  return v79;
}
