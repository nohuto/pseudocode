/*
 * XREFs of NtfsFileLevelTrim @ 0x1C0178244
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C001E580 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireRange @ 0x1C00261D8 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026690 (NtfsReleaseRangeInternal.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002D0B0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0179244 (NtfsSendTrimRequestToStorage.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  __int64 v5; // r14
  int v6; // ecx
  __int64 v7; // rbx
  unsigned int v8; // edx
  ULONG v9; // eax
  unsigned __int64 v10; // rcx
  PVOID v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  char v19; // al
  int v20; // eax
  __int64 v21; // r13
  PVOID v22; // r12
  NTSTATUS v23; // eax
  ULONG v24; // r14d
  ULONG *v25; // rbx
  __int64 v26; // r8
  unsigned __int64 QuadPart; // rdx
  LARGE_INTEGER v28; // rcx
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rax
  PVOID v31; // r14
  PEPROCESS RequestorProcess; // rax
  __int64 v33; // rbx
  LARGE_INTEGER v34; // rax
  int v35; // r9d
  char v36; // cl
  LONGLONG v37; // r14
  LARGE_INTEGER v38; // rbx
  PVOID v39; // rax
  _DWORD *v40; // r14
  char *v41; // r14
  char *v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r8
  int v47; // ebx
  __int64 v48; // r8
  __int64 v49; // r8
  _QWORD *v50; // rbx
  LARGE_INTEGER v51; // rbx
  ULONG LowPart; // r14d
  _DWORD *v53; // rbx
  LONGLONG v54; // rax
  LARGE_INTEGER v55; // r8
  int v56; // ebx
  int *v57; // rbx
  PVOID v58; // rbx
  unsigned int v60; // ebx
  __int64 v61; // r8
  int v62; // [rsp+40h] [rbp-F8h]
  char v63; // [rsp+50h] [rbp-E8h]
  unsigned int v64; // [rsp+54h] [rbp-E4h] BYREF
  LARGE_INTEGER Length; // [rsp+58h] [rbp-E0h] BYREF
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-D8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-D0h] BYREF
  PVOID v68; // [rsp+70h] [rbp-C8h]
  __int64 v69; // [rsp+78h] [rbp-C0h] BYREF
  int v70; // [rsp+80h] [rbp-B8h]
  ULONG v71; // [rsp+84h] [rbp-B4h]
  __int64 v72; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v74; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-98h] BYREF
  LONGLONG v76[2]; // [rsp+A8h] [rbp-90h] BYREF
  ULONG *v77; // [rsp+B8h] [rbp-80h]
  PVOID FileObject; // [rsp+C0h] [rbp-78h]
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp-70h] BYREF
  char *v80; // [rsp+D0h] [rbp-68h]
  LONGLONG v81; // [rsp+D8h] [rbp-60h]
  LARGE_INTEGER v82; // [rsp+E0h] [rbp-58h]
  LONGLONG v83; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v84; // [rsp+F0h] [rbp-48h]
  LONGLONG v85; // [rsp+F8h] [rbp-40h]
  PVOID Context; // [rsp+140h] [rbp+8h]
  char v87; // [rsp+150h] [rbp+18h]
  unsigned int v88; // [rsp+158h] [rbp+20h]
  int v89; // [rsp+158h] [rbp+20h]

  Context = (PVOID)a1;
  v4 = *((_QWORD *)a2 + 23);
  FileObject = *(PVOID *)(v4 + 48);
  Entry = 0LL;
  v68 = 0LL;
  v70 = 0;
  v87 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v69, &v72, (__int64)&v75, (__int64)&v74, 0) != 2 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207178LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v60;
    v61 = 1207179LL;
    goto LABEL_262;
  }
  v5 = v69;
  v6 = *(_DWORD *)(v69 + 4);
  if ( (v6 & 0xA000021) != 1 )
  {
    if ( (v6 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1207200LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741431, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1207201LL);
      return 3221225865LL;
    }
    if ( (v6 & 0x8000000) != 0 || (v6 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1207212LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741202, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1207213LL);
      return 3221226094LL;
    }
    if ( (v6 & 0x2000000) != 0 )
    {
      v60 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1207222LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v60;
      v61 = 1207223LL;
      goto LABEL_262;
    }
  }
  v7 = v75;
  if ( (*(_DWORD *)(v75 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1207229LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741816, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1207230LL);
    return 3221225480LL;
  }
  if ( v74 && (*(_DWORD *)(v74 + 4) & 0x2000) != 0 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207241LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v60;
    v61 = 1207242LL;
    goto LABEL_262;
  }
  if ( (*(_WORD *)(v75 + 444) & 0x40FF) != 0 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207251LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v60;
    v61 = 1207252LL;
    goto LABEL_262;
  }
  v8 = *(_DWORD *)(v4 + 16);
  if ( v8 < 0x18 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207261LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v60;
    v61 = 1207262LL;
    goto LABEL_262;
  }
  v77 = (ULONG *)*((_QWORD *)a2 + 3);
  v9 = v77[1];
  if ( !v9 || (v10 = 16LL * (v9 - 1), v10 > 0xFFFFFFFF) || (int)v10 + 24 < (unsigned int)v10 || v8 < (int)v10 + 24 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207281LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v60;
    v61 = 1207282LL;
    goto LABEL_262;
  }
  if ( (unsigned int)(*(_DWORD *)(v4 + 8) - 1) <= 2 )
  {
    v60 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1207293LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v60;
    v61 = 1207294LL;
LABEL_262:
    NtfsStatusTraceAndDebugInternal(0LL, v60, v61);
    return v60;
  }
  if ( *(_BYTE *)(v69 + 5497) )
  {
    if ( (*(_DWORD *)(v69 + 24) & 0x40000) != 0 )
    {
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, 0, 1u, 1);
      return 0LL;
    }
    v60 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1207315LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v60;
    v61 = 1207316LL;
    goto LABEL_262;
  }
  v11 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v76[1] = (LONGLONG)v11;
  if ( v11 )
  {
    *(_WORD *)v11 = 1862;
    *((_QWORD *)v11 + 1) = v5;
    *((_QWORD *)v11 + 2) = a2;
    *((_QWORD *)v11 + 6) = 1LL;
    *((_DWORD *)v11 + 14) = 0;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    if ( *(_DWORD *)(v4 + 8) )
      v12 = *((_QWORD *)a2 + 3);
    else
      v12 = 0LL;
    *((_QWORD *)v11 + 5) = v12;
    v80 = 0LL;
    v64 = 0;
    v73 = 0LL;
    if ( **((_QWORD **)FileObject + 5)
      || (*(_DWORD *)(v7 + 184) & 0x10) != 0
      && ((v13 = *(_QWORD *)(v7 + 168), (v14 = *(_QWORD *)(v13 + 320)) == 0) || !*(_QWORD *)(v14 + 24))
      && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
    {
      v15 = v72;
      if ( !(unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v72, *(_BYTE *)(a1 + 12) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1207405LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207405LL);
      }
    }
    else
    {
      v15 = v72;
      if ( !(unsigned __int8)NtfsAcquirePagingResourceShared(a1, v72, *(_BYTE *)(a1 + 12) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1207412LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207412LL);
      }
      if ( (*(_DWORD *)(v7 + 184) & 0x10) == 0
        || (v16 = *(_QWORD *)(v7 + 168), (v17 = *(_QWORD *)(v16 + 320)) != 0) && *(_QWORD *)(v17 + 24)
        || (v18 = *(_DWORD *)(v16 + 4), (v18 & 0x20100) != 0)
        || (v18 & 0x20000000) == 0 && ((v18 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v16)) )
      {
        if ( *(_DWORD *)(v7 + 432) || (v19 = 0, (*(_WORD *)(v7 + 444) & 0x80FF) == 0x8000) )
          v19 = 2;
        v87 = v19;
      }
      else
      {
        v44 = v15;
        if ( *(_WORD *)v15 != 1794 )
          v44 = *(_QWORD *)(v15 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
        if ( !(unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v15, *(_BYTE *)(a1 + 12) & 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1207421LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207421LL);
        }
      }
    }
    *((_QWORD *)v11 + 3) = *(_QWORD *)(v15 + 112);
    *((_QWORD *)v11 + 4) = KeGetCurrentThread();
    if ( (v87 & 2) != 0 && (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1207453LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1207453LL);
    }
    v20 = *(_DWORD *)(v7 + 496);
    if ( (v20 & 0x4000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1207463LL);
      *((_DWORD *)v11 + 14) = -1073741431;
      goto LABEL_184;
    }
    if ( (v20 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1207474LL);
      *((_DWORD *)v11 + 14) = -1073741533;
      goto LABEL_184;
    }
    if ( (v20 & 0x10000) != 0 )
    {
      v88 = -1073741202;
    }
    else
    {
      if ( (v20 & 0x1000000) == 0 )
      {
        if ( (*(_WORD *)(v7 + 444) & 0x40FF) != 0 )
        {
          v47 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v48 = 1207499LL;
LABEL_134:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v47, v48);
          }
LABEL_135:
          *((_DWORD *)v11 + 14) = v47;
          goto LABEL_184;
        }
        v21 = v75;
        v22 = Context;
        v23 = FsRtlCheckOplockEx(
                (POPLOCK)(v75 + 88),
                a2,
                0,
                Context,
                NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v88 = v23;
        if ( v23 >= 0 )
        {
          if ( v23 == 259 )
          {
            *((_QWORD *)v11 + 2) = 0LL;
            Context = 0LL;
          }
          else if ( (*(_DWORD *)(v21 + 184) & 8) == 0 )
          {
            if ( (v87 & 2) == 0 )
            {
LABEL_40:
              NtfsPostUsnChangeWithOverrideOption((__int64)Context, v21, 1u, 0, 0LL, 0LL, 0LL);
              NtfsCheckpointCurrentTransaction((__int64)Context);
              *((_QWORD *)v11 + 4) |= 3uLL;
              v87 |= 1u;
              v24 = 0;
              v71 = 0;
              LODWORD(v74) = v70;
              while ( 1 )
              {
                v25 = v77;
                if ( v24 >= v77[1] )
                  goto LABEL_42;
                QuadPart = *(_QWORD *)&v77[4 * v24 + 2];
                StartingByte.QuadPart = QuadPart;
                v28 = *(LARGE_INTEGER *)&v77[4 * v24 + 4];
                Length = v28;
                v29 = QuadPart & 0xFFF;
                if ( (QuadPart & 0xFFF) != 0 )
                {
                  if ( 4096 - v29 + QuadPart < QuadPart )
                  {
                    StartingByte.QuadPart = -1LL;
                    v47 = -1073741675;
                    QuadPart = -1LL;
                  }
                  else
                  {
                    StartingByte.QuadPart = 4096 - v29 + QuadPart;
                    v47 = 0;
                    QuadPart = StartingByte.QuadPart;
                  }
                  if ( v47 < 0 )
                  {
                    if ( *((int *)v11 + 14) < 0 )
                      goto LABEL_184;
                    if ( NtfsStatusDebugFlags )
                    {
                      v48 = 1207655LL;
                      goto LABEL_134;
                    }
                    goto LABEL_135;
                  }
                  v25 = v77;
                  if ( v28.QuadPart < 4096 - v29 )
                  {
                    Length.QuadPart = 0LL;
                    v28.QuadPart = 0LL;
                  }
                  else
                  {
                    v28.QuadPart = v29 + v28.QuadPart - 4096;
                    Length = v28;
                  }
                }
                v30 = *(_QWORD *)(v21 + 24);
                if ( QuadPart < v30 )
                {
                  if ( v28.QuadPart + QuadPart < QuadPart )
                  {
                    if ( *((int *)v11 + 14) >= 0 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, 1207695LL);
                      *((_DWORD *)v11 + 14) = -1073741675;
                    }
                    goto LABEL_184;
                  }
                  if ( v28.QuadPart + QuadPart > v30 )
                  {
                    v28.QuadPart = v30 - QuadPart;
                    Length.QuadPart = v30 - QuadPart;
                  }
                  Length.QuadPart = v28.QuadPart & 0xFFFFFFFFFFFFF000uLL;
                  if ( (v28.QuadPart & 0xFFFFFFFFFFFFF000uLL) != 0 )
                  {
                    v31 = 0LL;
                    if ( *(_QWORD *)(v21 + 552)
                      && (RequestorProcess = IoGetRequestorProcess(a2),
                          !FsRtlFastCheckLockForWrite(
                             *(PFILE_LOCK *)(v21 + 552),
                             &StartingByte,
                             &Length,
                             *v25,
                             FileObject,
                             RequestorProcess)) )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1207746LL);
                      if ( *((int *)v11 + 14) >= 0 )
                        *((_DWORD *)v11 + 14) = -1073741740;
                      v22 = Context;
                      v21 = v75;
LABEL_42:
                      if ( v64 )
                      {
                        LOBYTE(v62) = 0;
                        v89 = NtfsSendTrimRequestToStorage(v22, v69, v21, &Entry, &v73, &v64, v11, v68, v62);
                        if ( v89 < 0 )
                        {
                          if ( NtfsStatusDebugFlags )
                          {
                            v26 = 1208194LL;
LABEL_46:
                            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v89, v26);
                            goto LABEL_184;
                          }
                        }
                      }
                    }
                    else
                    {
                      NtfsPostUsnChangeWithOverrideOption(
                        (__int64)Context,
                        v21,
                        1u,
                        0,
                        StartingByte.QuadPart,
                        Length.QuadPart,
                        0LL);
                      if ( **((_QWORD **)FileObject + 5) )
                      {
                        FileOffset = StartingByte;
                        v51 = Length;
                        v82 = Length;
                        while ( 1 )
                        {
                          if ( !v51.QuadPart )
                            goto LABEL_56;
                          LowPart = v51.LowPart;
                          if ( v51.QuadPart > 0xFFFFF000uLL )
                            LowPart = -4096;
                          if ( !CcPurgeCacheSection(
                                  (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v21 + 272) + 16LL),
                                  &FileOffset,
                                  LowPart,
                                  2u) )
                            break;
                          FileOffset.QuadPart += LowPart;
                          v51.QuadPart -= LowPart;
                          v82 = v51;
                          v31 = 0LL;
                        }
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 1207804LL);
                        if ( *((int *)v11 + 14) >= 0 )
                          *((_DWORD *)v11 + 14) = -1073740747;
                      }
                      else
                      {
LABEL_56:
                        v33 = v69;
                        NtfsPreloadAllocationInternal(
                          (__int64)Context,
                          v21,
                          0,
                          StartingByte.QuadPart >> *(_BYTE *)(v69 + 488),
                          (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(v69 + 480)) >> *(_BYTE *)(v69 + 488),
                          0LL);
                        if ( (v87 & 2) == 0 )
                        {
LABEL_57:
                          v63 = (char)v31;
                          v34 = Length;
                          while ( 1 )
                          {
                            while ( 1 )
                            {
                              if ( !v34.QuadPart )
                                goto LABEL_72;
                              v76[0] = (LONGLONG)v31;
                              if ( NtfsLookupAllocation(
                                     (__int64)Context,
                                     v21,
                                     StartingByte.QuadPart >> *(_BYTE *)(v33 + 488),
                                     &v83,
                                     v76) )
                              {
                                break;
                              }
                              v54 = v76[0];
                              v55.QuadPart = v76[0] << *(_BYTE *)(v33 + 488);
                              if ( *(__int16 *)(v21 + 444) >= (__int16)v31 )
                              {
                                v56 = v72 + 8;
                                NtfsAttachCorruption_BadOrOrphanFRS(
                                  (_DWORD)Context,
                                  2,
                                  1208104,
                                  v35,
                                  v72 + 8,
                                  v72,
                                  (char)v31);
                                NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E00126F28LL);
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1208104LL);
                                NtfsRaiseStatusInternal((__int64)Context, -1073741566, v56, v72, 1208104LL);
                              }
                              if ( !v76[0] )
                                v54 = 1LL;
                              v76[0] = v54;
                              if ( v55.QuadPart >= (unsigned __int64)Length.QuadPart )
                              {
                                StartingByte.QuadPart += Length.QuadPart;
                                Length.QuadPart = (LONGLONG)v31;
LABEL_72:
                                if ( v63 == (_BYTE)v31 )
                                {
                                  if ( (v87 & 2) != 0 )
                                  {
                                    v57 = (int *)v68;
                                    --*((_DWORD *)v68 + 4);
                                    NtfsReleaseRangeInternal(&v57[8 * v57[4] + 6]);
                                  }
                                }
                                else
                                {
                                  ++*((_DWORD *)v11 + 13);
                                }
                                v24 = v71;
                                goto LABEL_75;
                              }
                              v34.QuadPart = Length.QuadPart - v55.QuadPart;
                              Length.QuadPart -= v55.QuadPart;
                              StartingByte.QuadPart += v55.QuadPart;
                            }
                            v36 = *(_BYTE *)(v33 + 488);
                            v37 = v83 << v36;
                            v81 = v83 << v36;
                            v38.QuadPart = v76[0] << v36;
                            v85 = v76[0] << v36;
                            v84 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v69 + 356);
                            if ( !Entry )
                              goto LABEL_61;
                            if ( (v87 & 2) != 0 )
                              v45 = 32LL * *((unsigned int *)v68 + 4) + 40;
                            else
                              v45 = 16LL;
                            if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v45 + 16 * (unsigned __int64)(v64 + 1) )
                            {
                              LOBYTE(v62) = 1;
                              v89 = NtfsSendTrimRequestToStorage(Context, v69, v21, &Entry, &v73, &v64, v11, v68, v62);
                              if ( v89 < 0 )
                              {
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_184;
                                v26 = 1207978LL;
                                goto LABEL_46;
                              }
                            }
                            if ( Entry )
                            {
                              v42 = v80;
                            }
                            else
                            {
LABEL_61:
                              v39 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
                              Entry = v39;
                              if ( !v39 )
                              {
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_168;
                                v49 = 1207998LL;
LABEL_167:
                                NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v49);
                                goto LABEL_168;
                              }
                              v40 = v39;
                              memset(v39, 0, 0x400uLL);
                              *v40 = 28;
                              v40[1] = 1;
                              if ( (*(_DWORD *)(v72 + 4) & 4) != 0 )
                                v40[2] |= 0x40000000u;
                              v41 = (char *)Entry;
                              *((_DWORD *)Entry + 5) = 32;
                              v42 = v41 + 32;
                              v80 = v41 + 32;
                              v37 = v81;
                            }
                            if ( v84 )
                            {
                              v37 += v84;
                              v81 = v37;
                              v38.QuadPart -= v84;
                              v85 = v38.QuadPart;
                            }
                            if ( v38.QuadPart < (unsigned __int64)Length.QuadPart )
                            {
                              v34.QuadPart = Length.QuadPart - v38.QuadPart;
                            }
                            else
                            {
                              v38 = Length;
                              v34.QuadPart = 0LL;
                            }
                            Length = v34;
                            StartingByte.QuadPart += v38.QuadPart;
                            if ( v38.QuadPart )
                            {
                              v43 = 2LL * v64;
                              *(_QWORD *)&v42[8 * v43] = v37;
                              *(LARGE_INTEGER *)&v42[8 * v43 + 8] = v38;
                              v73 += v38.QuadPart;
                              ++v64;
                              v63 = 1;
                              v34 = Length;
                            }
                            v33 = v69;
                            v31 = 0LL;
                          }
                        }
                        v31 = Entry;
                        if ( !Entry
                          || (v31 = 0LL,
                              (unsigned int)(1024 - *((_DWORD *)Entry + 5)) >= 16
                                                                             * (v64
                                                                              + 1
                                                                              + 2
                                                                              * (unsigned __int64)(unsigned int)(*((_DWORD *)v68 + 4) + 1))
                                                                             + 40)
                          || (LOBYTE(v62) = 0,
                              v89 = NtfsSendTrimRequestToStorage(Context, v69, v21, &Entry, &v73, &v64, v11, v68, v62),
                              v89 >= 0) )
                        {
                          v53 = v68;
                          NtfsAcquireRange(
                            (__int64)Context,
                            v21,
                            StartingByte.QuadPart,
                            Length.QuadPart,
                            v74 | 0x14,
                            (__int64)v68 + 32 * *((unsigned int *)v68 + 4) + 24);
                          LODWORD(v74) = 32;
                          v70 = 32;
                          ++v53[4];
                          v33 = v69;
                          goto LABEL_57;
                        }
                        if ( NtfsStatusDebugFlags )
                        {
                          v26 = 1207879LL;
                          goto LABEL_46;
                        }
                      }
                    }
                    goto LABEL_184;
                  }
                }
LABEL_75:
                v71 = ++v24;
              }
            }
            v68 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
            if ( v68 )
            {
              v50 = v68;
              *(_WORD *)v68 = 1863;
              v50[1] = v11;
              *((_DWORD *)v50 + 4) = 0;
              goto LABEL_40;
            }
            if ( NtfsStatusDebugFlags )
            {
              v49 = 1207571LL;
              goto LABEL_167;
            }
LABEL_168:
            *((_DWORD *)v11 + 14) = -1073741670;
          }
          goto LABEL_184;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_120;
        v46 = 1207522LL;
        goto LABEL_119;
      }
      v88 = -1073741816;
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_120:
      *((_DWORD *)v11 + 14) = v88;
LABEL_184:
      if ( Entry )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      if ( *((_QWORD *)v11 + 2) )
        *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
      if ( (v87 & 1) != 0 )
        ExSetResourceOwnerPointerEx(*((PERESOURCE *)v11 + 3), *((PVOID *)v11 + 4), 1u);
      v58 = v68;
      if ( v68 )
        v11 = v68;
      NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v11);
      if ( v58 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v58);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1208276LL);
      if ( Context )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 259LL, 1208287LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0, 1);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1208290LL);
      return 259LL;
    }
    v46 = 1207485LL;
LABEL_119:
    NtfsStatusTraceAndDebugInternal(0LL, v88, v46);
    goto LABEL_120;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225626LL, 1207328LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741670, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1207329LL);
  return 3221225626LL;
}
