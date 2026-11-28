/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00FA9C0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00FA960 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseAllResources @ 0x1C001AB00 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0021130 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0024A2C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0024D7C (NtfsTelemetryCollectFlushPerfData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F7364 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FA7F8 (NtfsPerformOptimisticFlush.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB688 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushBootCritical @ 0x1C0137554 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0137724 (NtfsFlushFcbFileRecords.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0143180 (NtfsFlushAndPurgeScb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // rdx
  _DWORD *v8; // r14
  char v9; // al
  __int64 v10; // r12
  __int64 v11; // rsi
  int v12; // eax
  struct _KTHREAD *v13; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v16; // edi
  unsigned __int16 *v17; // rdi
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // al
  __int64 i; // rax
  __int64 v23; // rcx
  bool v24; // zf
  _DWORD *v25; // r15
  bool v26; // r15
  __int64 v27; // r15
  int v28; // edx
  int v29; // edx
  char v30; // r15
  signed int v31; // edx
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int j; // eax
  __int64 v35; // rdi
  __int64 v36; // rsi
  PERESOURCE *v37; // rcx
  int v38; // ecx
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // rax
  int v43; // ecx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rax
  int v48; // edi
  int v49; // edi
  int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // rax
  _DWORD *v55; // rax
  _DWORD *v56; // rbx
  __int64 v57; // rax
  int CurrentIrql; // ebx
  __int64 v59; // rsi
  unsigned __int32 v60; // edi
  __int64 v62; // r8
  int v63; // eax
  PERESOURCE *v64; // rcx
  __int64 v65; // rdi
  __int64 v66; // rcx
  unsigned int k; // eax
  __int64 v68; // rcx
  unsigned __int8 v69; // al
  int v70; // [rsp+78h] [rbp-F8h]
  char v71; // [rsp+A8h] [rbp-C8h]
  char v72; // [rsp+A9h] [rbp-C7h]
  char v73; // [rsp+AAh] [rbp-C6h]
  char v74; // [rsp+ABh] [rbp-C5h]
  int v75; // [rsp+ACh] [rbp-C4h]
  char v76; // [rsp+B0h] [rbp-C0h]
  __int64 v77; // [rsp+B8h] [rbp-B8h] BYREF
  int v78; // [rsp+C0h] [rbp-B0h]
  int v79; // [rsp+C4h] [rbp-ACh]
  __int64 v80; // [rsp+C8h] [rbp-A8h]
  unsigned __int16 *v81; // [rsp+D0h] [rbp-A0h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v83; // [rsp+E8h] [rbp-88h] BYREF
  int v84; // [rsp+F0h] [rbp-80h]
  unsigned int v85; // [rsp+F4h] [rbp-7Ch]
  __int64 v86; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v87; // [rsp+100h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp-68h]
  __int64 v89; // [rsp+110h] [rbp-60h] BYREF
  _UNICODE_STRING BugCheckParameter4; // [rsp+118h] [rbp-58h] BYREF
  __int64 v91; // [rsp+128h] [rbp-48h]

  v82 = 0LL;
  v74 = 0;
  v73 = 0;
  v4 = 0;
  v72 = 0;
  v71 = 0;
  v87 = 0LL;
  v76 = 0;
  v79 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v80 = v5;
  v91 = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v77, &v83, (__int64)&v81, (__int64)&v86, 1);
  if ( v6 != 1 )
  {
    v7 = v77;
    v8 = (_DWORD *)(v77 + 4);
    if ( (*(_DWORD *)(v77 + 4) & 0x2000000) != 0 )
    {
      v60 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1114943LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_182;
      v62 = 1114944LL;
      goto LABEL_181;
    }
    v9 = *(_BYTE *)(v5 + 1);
    if ( v9 == 1 && *(_BYTE *)(a2 + 64) )
    {
      v60 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114964LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_182;
      v62 = 1114965LL;
LABEL_181:
      NtfsStatusTraceAndDebugInternal(a1, v60, v62);
LABEL_182:
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v60, 1u, 0);
      return v60;
    }
    if ( v9 == 2 )
    {
      if ( v6 != 2
        || (v11 = v83, v63 = *(_DWORD *)(v83 + 4), (v63 & 0x100) != 0)
        || (v63 & 0x20000) != 0
        || (v10 = v86, (*(_DWORD *)(v86 + 4) & 0x10000) != 0) )
      {
        v60 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114995LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_182;
        v62 = 1114996LL;
        goto LABEL_181;
      }
    }
    else
    {
      v10 = v86;
      v11 = v83;
    }
    if ( v6 == 2 )
    {
      v12 = *(_DWORD *)(v11 + 4);
      if ( (v12 & 0x100) != 0 || (v12 & 0x20000) != 0 )
        v6 = 4;
    }
    v78 = 0;
    v75 = 0;
    if ( NtfsDiskAccountingEnabled )
    {
      v13 = *(struct _KTHREAD **)(a2 + 152);
      if ( !v13 || IoIsSystemThread(v13) )
      {
        CurrentThread = KeGetCurrentThread();
        v10 = v86;
        v11 = v83;
        v4 = 0;
      }
      else
      {
        CurrentThread = *(struct _KTHREAD **)(a2 + 152);
      }
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
      v7 = v77;
    }
    v16 = v6 - 2;
    if ( !v16 )
    {
      v79 = 1;
      NtfsAcquireSharedVcb(a1, v7, 1LL);
      v74 = 1;
      if ( (*v8 & 1) != 0 )
      {
        v17 = v81;
        v18 = *((_DWORD *)v81 + 60);
        if ( (v18 & 0xFFFFF000) == 0 && v18 != 128 )
        {
          NtfsAcquireExclusiveFcb(a1, v11, (__int64)v81, 1);
          v73 = 1;
LABEL_74:
          v35 = v77;
          goto LABEL_75;
        }
        v19 = v80;
        if ( *(_BYTE *)(v80 + 1) != 1 )
        {
          v20 = *((_QWORD *)v81 + 34);
          if ( !*(_QWORD *)(v20 + 16) && !*(_QWORD *)(v20 + 24) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
          {
            v38 = *((_DWORD *)v81 + 46);
            if ( (v38 & 8) == 0 && !*((_BYTE *)v81 + 444) )
            {
              if ( (v38 & 0x10) == 0
                || (v39 = *((_QWORD *)v81 + 21), (v40 = *(_QWORD *)(v39 + 320)) != 0) && *(_QWORD *)(v40 + 24)
                || (*(_DWORD *)(v39 + 4) & 0x20020100) != 0x20000000 )
              {
                if ( (*(_DWORD *)(v10 + 4) & 0x10000) == 0 && !*((_QWORD *)v81 + 61) && !*((_QWORD *)v81 + 64) )
                {
                  if ( (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v11, 1u),
                        v71 = 1,
                        v42 = *((_QWORD *)v17 + 34),
                        *(_QWORD *)(v42 + 16))
                    || *(_QWORD *)(v42 + 24)
                    || (v43 = *((_DWORD *)v17 + 46), (v43 & 8) != 0)
                    || *((_BYTE *)v17 + 444)
                    || (v43 & 0x10) != 0
                    && ((v44 = *((_QWORD *)v17 + 21), (v45 = *(_QWORD *)(v44 + 320)) == 0) || !*(_QWORD *)(v45 + 24))
                    && (v46 = *(_DWORD *)(v44 + 4), (v46 & 0x20100) == 0)
                    && ((v46 & 0x20000000) != 0
                     || (v46 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState())
                    || (*(_DWORD *)(v10 + 4) & 0x10000) != 0
                    || *((_QWORD *)v17 + 61) && *((int *)v17 + 46) >= 0
                    || *((_QWORD *)v17 + 64) )
                  {
                    v52 = v11;
                    if ( *(_WORD *)v11 != 1794 )
                      v52 = *(_QWORD *)(v11 + 168);
                    ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
                    v21 = 0;
                    v71 = 0;
                    v19 = v80;
                    goto LABEL_20;
                  }
                }
              }
            }
            v19 = v80;
          }
        }
        v21 = v71;
LABEL_20:
        if ( !v21 )
        {
          if ( *(_BYTE *)(v19 + 1) != 1 && !*((_BYTE *)v17 + 444) )
            NtfsPerformOptimisticFlush(a1, (__int64)v17);
          NtfsAcquirePagingResourceExclusive(a1, v11, 1u);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v84 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v23 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v23 || v23 == v11 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v11;
              break;
            }
          }
          v4 = 1;
          v72 = 1;
        }
        if ( (*((_DWORD *)v17 + 124) & 0x1000000) == 0 )
        {
          if ( *(_BYTE *)(v80 + 1) == 1 )
          {
            NtfsAcquireExclusiveScbEx(a1, (__int64)v17, 0);
            v73 = 1;
            v41 = NtfsFlushAndPurgeScb(a1, v17);
            v78 = v41;
            if ( v41 && v41 != 277 )
            {
              *(_DWORD *)(a2 + 48) = v41;
              v78 = 0;
            }
            CcUninitializeCacheMap(FileObject, 0LL, 0LL);
          }
          else
          {
            v24 = v4 == 0;
            v25 = (_DWORD *)(a2 + 48);
            if ( v24 )
            {
              *v25 = 0;
            }
            else
            {
              LOBYTE(v70) = 0;
              *v25 = NtfsFlushUserStream(a1, v17, 0LL, 0LL, v70);
            }
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
            v4 = v72;
          }
          if ( !v73 )
          {
            NtfsAcquireExclusiveScbEx(a1, (__int64)v17, 0);
            v73 = 1;
          }
          if ( (*((_DWORD *)v17 + 46) & 0x200) != 0 && v4 )
            NtfsWriteFileSizes(a1, (__int64)v17, 0LL, 1, 1, 1);
          NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v17, 1);
          v26 = *(_BYTE *)(v80 + 1) != 4 || (*(_DWORD *)(v11 + 184) & 0x5FFFFF8F) != 0;
          if ( v26 && (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v11, 0LL);
          if ( (*((_DWORD *)v17 + 46) & 8) != 0 )
            v75 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v17 + 21));
          if ( v26 && (*(_DWORD *)(v11 + 184) & 0xD00000FC) != 0 )
          {
            v89 = *(_QWORD *)(v10 + 72);
            NtfsPrepareForUpdateDuplicate(a1, v11, &v89, &v82, 1, 0);
            v27 = v89;
            if ( !NtfsUpdateDuplicateInfo(a1, v11, v89, v82) )
            {
              if ( v82 )
              {
                v28 = *(_DWORD *)(v11 + 184);
                if ( (v28 & 0xD00000FC) != 0 && (*(_DWORD *)(v10 + 4) & 8) == 0 )
                {
                  v29 = (v28 & 0x40000000) != 0 ? *(_DWORD *)(v11 + 184) & 0x1F4 | 8 : *(_DWORD *)(v11 + 184) & 0x1FC;
                  if ( v29 )
                    NtfsReportDirNotify(
                      a1,
                      v27,
                      *(_QWORD *)(v11 + 96),
                      (unsigned __int16 *)(v10 + 16),
                      *(unsigned __int16 *)(v10 + 32),
                      0LL,
                      v29,
                      3,
                      *(_QWORD *)(v82 + 168),
                      0LL);
                }
              }
              if ( *(_WORD *)(v11 + 190) <= 1u )
                *(_DWORD *)(v11 + 184) &= 0x2FFFFE03u;
              NtfsUpdateLcbDuplicateInfo(v11, v27);
            }
          }
          v30 = v72;
          v31 = v75;
          if ( v72 && (*(_DWORD *)(v10 + 4) & 0x10000) != 0 && v75 >= 0 )
          {
            NtfsCheckpointCurrentTransaction(a1, (unsigned int)v75);
            NtfsReleaseAllResources(a1);
            v72 = 0;
            v73 = 0;
            if ( !v82 )
            {
              v47 = *(_QWORD *)(v10 + 72);
              if ( v47 )
                v82 = *(_QWORD *)(v47 + 24);
            }
            v17 = v81;
            v75 = NtfsFlushBootCritical(a1, v81, v82);
            v11 = v83;
            v30 = 0;
            v31 = v75;
          }
          if ( v31 >= 0 )
          {
            NtfsCleanupTransaction(a1, v31, 0);
            NtfsCheckpointCurrentTransaction(a1, v32);
            if ( v30 )
            {
              v33 = v11;
              if ( *(_WORD *)v11 != 1794 )
                v33 = *(_QWORD *)(v11 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v33 + 112));
              if ( a1 )
              {
                for ( j = 0; ; ++j )
                {
                  v85 = j;
                  if ( j >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8LL * j + 40) == v11 )
                    *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
                }
              }
              v72 = 0;
            }
            else if ( v71 )
            {
              v37 = (PERESOURCE *)v17;
              if ( *v17 != 1794 )
                v37 = (PERESOURCE *)*((_QWORD *)v17 + 21);
              ExReleaseResourceLite(v37[14]);
              v71 = 0;
            }
            if ( v73 )
            {
              NtfsReleaseFcbEx(a1, *((_QWORD *)v17 + 21), 0);
              v73 = 0;
            }
          }
          goto LABEL_74;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1115237LL);
        v75 = -1073741816;
LABEL_138:
        v36 = v80;
LABEL_154:
        if ( NtfsDebugDiskFlush )
        {
          *(_QWORD *)&BugCheckParameter4.Length = 0LL;
          BugCheckParameter4.Buffer = 0LL;
          RtlInitUnicodeString(&BugCheckParameter4, (PCWSTR)&Context.MatchAllKeyword);
        }
        if ( v74 )
          ExReleaseResourceLite((PERESOURCE)(v77 + 2160));
        if ( v71 )
        {
          v64 = (PERESOURCE *)v81;
          if ( *v81 != 1794 )
            v64 = (PERESOURCE *)*((_QWORD *)v81 + 21);
          ExReleaseResourceLite(v64[14]);
        }
        if ( v72 )
        {
          v65 = v83;
          v66 = v83;
          if ( *(_WORD *)v83 != 1794 )
            v66 = *(_QWORD *)(v83 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v66 + 112));
          if ( a1 )
          {
            for ( k = 0; k < 2; ++k )
            {
              if ( *(_QWORD *)(a1 + 8LL * k + 40) == v65 )
                *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        if ( v73 )
          NtfsReleaseFcbEx(a1, *((_QWORD *)v81 + 21), 0);
        if ( (unsigned __int8)(*(_BYTE *)(v36 + 1) - 2) <= 1u )
        {
          if ( *(_QWORD *)(v77 + 8376) )
            NtfsTelemetryCollectFlushPerfData(v77, v79, *(_QWORD *)(a1 + 480));
          v60 = v75;
          if ( NtfsStatusDebugFlags && v75 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v75, 1115892LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v75, a2 != 0, v75 >= 0);
        }
        else
        {
          v53 = *(_QWORD *)(a1 + 480);
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1);
          v54 = *(_QWORD *)(a2 + 184);
          *(_OWORD *)(v54 - 72) = *(_OWORD *)v36;
          *(_OWORD *)(v54 - 56) = *(_OWORD *)(v36 + 16);
          *(_OWORD *)(v54 - 40) = *(_OWORD *)(v36 + 32);
          *(_OWORD *)(v54 - 24) = *(_OWORD *)(v36 + 48);
          *(_QWORD *)(v54 - 8) = *(_QWORD *)(v36 + 64);
          v55 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
          v56 = v55;
          if ( v55 )
          {
            memset(v55, 0, 0x50uLL);
            v56[8] = v78;
            *((_QWORD *)v56 + 8) = v53;
            v56[18] = v79;
            if ( v76 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v77 + 280), 1u);
              *((_QWORD *)v56 + 2) = v77;
              *((_QWORD *)v56 + 3) = v87;
            }
            v57 = *(_QWORD *)(a2 + 184);
            *(_QWORD *)(v57 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v57 - 8) = v56;
            *(_BYTE *)(v57 - 69) = -32;
          }
          else
          {
            v68 = *(_QWORD *)(a2 + 184);
            *(_QWORD *)(v68 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v68 - 8) = v78;
            *(_BYTE *)(v68 - 69) = -32;
          }
          CurrentIrql = KeGetCurrentIrql();
          v59 = v77;
          v60 = IofCallDriver(*(PDEVICE_OBJECT *)(v77 + 224), (PIRP)a2);
          if ( KeGetCurrentIrql() != CurrentIrql )
          {
            v69 = KeGetCurrentIrql();
            KeBugCheckEx(
              0xC8u,
              (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v69 << 16) | 0x10,
              *(_QWORD *)(v59 + 224),
              0LL,
              0LL);
          }
          if ( v60 == -1073741808 )
            return (unsigned __int32)v75;
        }
        return v60;
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_136:
        v75 = -1073741202;
        goto LABEL_138;
      }
      v51 = 1115076LL;
LABEL_135:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v51);
      goto LABEL_136;
    }
    v48 = v16 - 1;
    if ( v48 )
    {
      v49 = v48 - 1;
      if ( !v49 )
      {
LABEL_124:
        v79 = 0;
        NtfsAcquireExclusiveVcb(a1, v7, 1LL);
        v74 = 1;
        if ( (*v8 & 1) != 0 )
        {
          v35 = v77;
          NtfsFlushVolume(a1, v77, 5LL);
LABEL_75:
          NtfsCleanupTransaction(a1, v75, 0);
          v36 = v80;
          if ( *(_BYTE *)(v80 + 1) != 2 )
          {
            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v35 + 232), NtfsLargeMax, 0LL, &v87);
            v76 = 1;
          }
          goto LABEL_154;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_136;
        v51 = 1115562LL;
        goto LABEL_135;
      }
      if ( v49 != 2 )
        goto LABEL_74;
    }
    if ( v81 )
      v50 = *v81;
    else
      v50 = 0;
    if ( v50 != 1796 )
      goto LABEL_74;
    goto LABEL_124;
  }
  v60 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1114920LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114921LL);
  return v60;
}
