/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C012A4A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C012A440 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001B390 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001B89C (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C001DCE0 (NtfsReleaseAllResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C002504C (NtfsTelemetryCollectFlushPerfData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00E6778 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0127DDC (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushBootCritical @ 0x1C0129954 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0129B24 (NtfsFlushFcbFileRecords.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C012A2D0 (NtfsPerformOptimisticFlush.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012B168 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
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
  bool v26; // al
  int v27; // edx
  int v28; // edx
  signed int v29; // edx
  __int64 v30; // rcx
  unsigned int j; // eax
  __int64 v32; // rdi
  __int64 v33; // rsi
  PERESOURCE *v34; // rcx
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rax
  int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  __int64 v44; // rax
  int v45; // edi
  int v46; // edi
  int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // rdi
  __int64 v51; // rax
  _DWORD *v52; // rax
  _DWORD *v53; // rbx
  __int64 v54; // rax
  int CurrentIrql; // ebx
  __int64 v56; // rsi
  unsigned __int32 v57; // edi
  __int64 v59; // r8
  int v60; // eax
  PERESOURCE *v61; // rcx
  __int64 v62; // rdi
  __int64 v63; // rcx
  unsigned int k; // eax
  __int64 v65; // rcx
  unsigned __int8 v66; // al
  int v67; // [rsp+78h] [rbp-F8h]
  char v68; // [rsp+A8h] [rbp-C8h]
  char v69; // [rsp+A9h] [rbp-C7h]
  char v70; // [rsp+AAh] [rbp-C6h]
  char v71; // [rsp+ABh] [rbp-C5h]
  int v72; // [rsp+ACh] [rbp-C4h]
  char v73; // [rsp+B0h] [rbp-C0h]
  __int64 v74; // [rsp+B8h] [rbp-B8h] BYREF
  int v75; // [rsp+C0h] [rbp-B0h]
  int v76; // [rsp+C4h] [rbp-ACh]
  __int64 v77; // [rsp+C8h] [rbp-A8h]
  unsigned __int16 *v78; // [rsp+D0h] [rbp-A0h] BYREF
  __int64 v79; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v80; // [rsp+E8h] [rbp-88h] BYREF
  int v81; // [rsp+F0h] [rbp-80h]
  unsigned int v82; // [rsp+F4h] [rbp-7Ch]
  __int64 v83; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v84; // [rsp+100h] [rbp-70h] BYREF
  __int64 v85; // [rsp+108h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+110h] [rbp-60h]
  _UNICODE_STRING BugCheckParameter4; // [rsp+118h] [rbp-58h] BYREF
  __int64 v88; // [rsp+128h] [rbp-48h]
  char v89; // [rsp+188h] [rbp+18h]

  v79 = 0LL;
  v71 = 0;
  v69 = 0;
  v4 = 0;
  v70 = 0;
  v68 = 0;
  v89 = 1;
  v85 = 0LL;
  v73 = 0;
  v76 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v77 = v5;
  v88 = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v74, &v80, (__int64)&v78, (__int64)&v83, 1);
  if ( v6 != 1 )
  {
    v7 = v74;
    v8 = (_DWORD *)(v74 + 4);
    if ( (*(_DWORD *)(v74 + 4) & 0x2000000) != 0 )
    {
      v57 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1114943LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_182;
      v59 = 1114944LL;
      goto LABEL_181;
    }
    v9 = *(_BYTE *)(v5 + 1);
    if ( v9 == 1 && *(_BYTE *)(a2 + 64) )
    {
      v57 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114964LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_182;
      v59 = 1114965LL;
LABEL_181:
      NtfsStatusTraceAndDebugInternal(a1, v57, v59);
LABEL_182:
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v57, 1u, 0);
      return v57;
    }
    if ( v9 == 2 )
    {
      if ( v6 != 2
        || (v11 = v80, v60 = *(_DWORD *)(v80 + 4), (v60 & 0x100) != 0)
        || (v60 & 0x20000) != 0
        || (v10 = v83, (*(_DWORD *)(v83 + 4) & 0x10000) != 0) )
      {
        v57 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114995LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_182;
        v59 = 1114996LL;
        goto LABEL_181;
      }
    }
    else
    {
      v10 = v83;
      v11 = v80;
    }
    if ( v6 == 2 )
    {
      v12 = *(_DWORD *)(v11 + 4);
      if ( (v12 & 0x100) != 0 || (v12 & 0x20000) != 0 )
        v6 = 4;
    }
    v75 = 0;
    v72 = 0;
    if ( NtfsDiskAccountingEnabled )
    {
      v13 = *(struct _KTHREAD **)(a2 + 152);
      if ( !v13 || IoIsSystemThread(v13) )
      {
        CurrentThread = KeGetCurrentThread();
        v10 = v83;
        v11 = v80;
        v4 = 0;
      }
      else
      {
        CurrentThread = *(struct _KTHREAD **)(a2 + 152);
      }
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
      v7 = v74;
    }
    v16 = v6 - 2;
    if ( !v16 )
    {
      v76 = 1;
      NtfsAcquireSharedVcb(a1, v7, 1);
      v71 = 1;
      if ( (*v8 & 1) != 0 )
      {
        v17 = v78;
        v18 = *((_DWORD *)v78 + 60);
        if ( (v18 & 0xFFFFF000) == 0 && v18 != 128 )
        {
          NtfsAcquireExclusiveFcb(a1, v11, (__int64)v78, 1);
          v69 = 1;
LABEL_74:
          v32 = v74;
          goto LABEL_75;
        }
        v19 = v77;
        if ( *(_BYTE *)(v77 + 1) != 1 )
        {
          v20 = *((_QWORD *)v78 + 34);
          if ( !*(_QWORD *)(v20 + 16) && !*(_QWORD *)(v20 + 24) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
          {
            v35 = *((_DWORD *)v78 + 46);
            if ( (v35 & 8) == 0 && !*((_BYTE *)v78 + 444) )
            {
              if ( (v35 & 0x10) == 0
                || (v36 = *((_QWORD *)v78 + 21), (v37 = *(_QWORD *)(v36 + 320)) != 0) && *(_QWORD *)(v37 + 24)
                || (*(_DWORD *)(v36 + 4) & 0x20020100) != 0x20000000 )
              {
                if ( (*(_DWORD *)(v10 + 4) & 0x10000) == 0 && !*((_QWORD *)v78 + 61) && !*((_QWORD *)v78 + 64) )
                {
                  if ( (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v11, 1u),
                        v68 = 1,
                        v39 = *((_QWORD *)v17 + 34),
                        *(_QWORD *)(v39 + 16))
                    || *(_QWORD *)(v39 + 24)
                    || (v40 = *((_DWORD *)v17 + 46), (v40 & 8) != 0)
                    || *((_BYTE *)v17 + 444)
                    || (v40 & 0x10) != 0
                    && ((v41 = *((_QWORD *)v17 + 21), (v42 = *(_QWORD *)(v41 + 320)) == 0) || !*(_QWORD *)(v42 + 24))
                    && (v43 = *(_DWORD *)(v41 + 4), (v43 & 0x20100) == 0)
                    && ((v43 & 0x20000000) != 0 || (v43 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v41))
                    || (*(_DWORD *)(v10 + 4) & 0x10000) != 0
                    || *((_QWORD *)v17 + 61) && *((int *)v17 + 46) >= 0
                    || *((_QWORD *)v17 + 64) )
                  {
                    v49 = v11;
                    if ( *(_WORD *)v11 != 1794 )
                      v49 = *(_QWORD *)(v11 + 168);
                    ExReleaseResourceLite(*(PERESOURCE *)(v49 + 112));
                    v21 = 0;
                    v68 = 0;
                    v19 = v77;
                    goto LABEL_20;
                  }
                }
              }
            }
            v19 = v77;
          }
        }
        v21 = v68;
LABEL_20:
        if ( !v21 )
        {
          if ( *(_BYTE *)(v19 + 1) != 1 && !*((_BYTE *)v17 + 444) )
            NtfsPerformOptimisticFlush(a1, (__int64)v17);
          NtfsAcquirePagingResourceExclusive(a1, v11, 1u);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v81 = i;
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
          v70 = 1;
        }
        if ( (*((_DWORD *)v17 + 124) & 0x1000000) == 0 )
        {
          if ( *(_BYTE *)(v77 + 1) == 1 )
          {
            NtfsAcquireExclusiveScbEx(a1, (__int64)v17, 0);
            v69 = 1;
            v38 = NtfsFlushAndPurgeScb(a1, (__int64)v17);
            v75 = v38;
            if ( v38 && v38 != 277 )
            {
              *(_DWORD *)(a2 + 48) = v38;
              v75 = 0;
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
              LOBYTE(v67) = 0;
              *v25 = NtfsFlushUserStream(a1, v17, 0LL, 0LL, v67);
            }
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
            v4 = v70;
          }
          if ( !v69 )
          {
            NtfsAcquireExclusiveScbEx(a1, (__int64)v17, 0);
            v69 = 1;
          }
          if ( (*((_DWORD *)v17 + 46) & 0x200) != 0 && v4 )
            NtfsWriteFileSizes(a1, (__int64)v17, 0LL, 1, 1, 1);
          NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v17, 1);
          if ( *(_BYTE *)(v77 + 1) == 4 )
          {
            v26 = (*(_DWORD *)(v11 + 184) & 0x5FFFFF8F) != 0;
            v89 = v26;
          }
          else
          {
            v26 = 1;
          }
          if ( v26 && (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v11, 0LL);
          if ( (*((_DWORD *)v17 + 46) & 8) != 0 )
            v72 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v17 + 21), 1);
          if ( v89 )
          {
            if ( (*(_DWORD *)(v11 + 184) & 0xD00000FC) != 0 )
            {
              v84 = *(_QWORD *)(v10 + 72);
              NtfsPrepareForUpdateDuplicate(a1, v11, &v84, &v79, 1, 0);
              if ( !NtfsUpdateDuplicateInfo(a1, v11, v84, v79) )
              {
                if ( v79 )
                {
                  v27 = *(_DWORD *)(v11 + 184);
                  if ( (v27 & 0xD00000FC) != 0 && (*(_DWORD *)(v10 + 4) & 8) == 0 )
                  {
                    v28 = (v27 & 0x40000000) != 0 ? *(_DWORD *)(v11 + 184) & 0x1F4 | 8 : *(_DWORD *)(v11 + 184) & 0x1FC;
                    if ( v28 )
                      NtfsReportDirNotify(
                        a1,
                        *(_QWORD *)(v10 + 72),
                        *(_QWORD *)(v11 + 96),
                        v10 + 16,
                        *(unsigned __int16 *)(v10 + 32),
                        0LL,
                        v28,
                        3,
                        *(_QWORD *)(v79 + 168),
                        0LL);
                  }
                }
                if ( *(_WORD *)(v11 + 190) <= 1u )
                  *(_DWORD *)(v11 + 184) &= 0x2FFFFE03u;
                NtfsUpdateLcbDuplicateInfo(v11, v84);
              }
            }
          }
          v29 = v72;
          if ( v4 && (*(_DWORD *)(v10 + 4) & 0x10000) != 0 && v72 >= 0 )
          {
            NtfsCheckpointCurrentTransaction(a1);
            NtfsReleaseAllResources(a1);
            v70 = 0;
            v69 = 0;
            if ( !v79 )
            {
              v44 = *(_QWORD *)(v10 + 72);
              if ( v44 )
                v79 = *(_QWORD *)(v44 + 24);
            }
            v17 = v78;
            v72 = NtfsFlushBootCritical(a1, (__int64)v78, v79);
            v11 = v80;
            v4 = 0;
            v29 = v72;
          }
          if ( v29 >= 0 )
          {
            NtfsCleanupTransaction(a1, v29, 0);
            NtfsCheckpointCurrentTransaction(a1);
            if ( v4 )
            {
              v30 = v11;
              if ( *(_WORD *)v11 != 1794 )
                v30 = *(_QWORD *)(v11 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
              if ( a1 )
              {
                for ( j = 0; ; ++j )
                {
                  v82 = j;
                  if ( j >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8LL * j + 40) == v11 )
                    *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
                }
              }
              v70 = 0;
            }
            else if ( v68 )
            {
              v34 = (PERESOURCE *)v17;
              if ( *v17 != 1794 )
                v34 = (PERESOURCE *)*((_QWORD *)v17 + 21);
              ExReleaseResourceLite(v34[14]);
              v68 = 0;
            }
            if ( v69 )
            {
              NtfsReleaseFcbEx(a1, *((_QWORD *)v17 + 21), 0);
              v69 = 0;
            }
          }
          goto LABEL_74;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1115237LL);
        v72 = -1073741816;
LABEL_138:
        v33 = v77;
LABEL_154:
        if ( NtfsDebugDiskFlush )
        {
          *(_QWORD *)&BugCheckParameter4.Length = 0LL;
          BugCheckParameter4.Buffer = 0LL;
          RtlInitUnicodeString(&BugCheckParameter4, (PCWSTR)&Context.EnableKeyWords);
        }
        if ( v71 )
          ExReleaseResourceLite((PERESOURCE)(v74 + 2160));
        if ( v68 )
        {
          v61 = (PERESOURCE *)v78;
          if ( *v78 != 1794 )
            v61 = (PERESOURCE *)*((_QWORD *)v78 + 21);
          ExReleaseResourceLite(v61[14]);
        }
        if ( v70 )
        {
          v62 = v80;
          v63 = v80;
          if ( *(_WORD *)v80 != 1794 )
            v63 = *(_QWORD *)(v80 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v63 + 112));
          if ( a1 )
          {
            for ( k = 0; k < 2; ++k )
            {
              if ( *(_QWORD *)(a1 + 8LL * k + 40) == v62 )
                *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        if ( v69 )
          NtfsReleaseFcbEx(a1, *((_QWORD *)v78 + 21), 0);
        if ( (unsigned __int8)(*(_BYTE *)(v33 + 1) - 2) <= 1u )
        {
          if ( *(_QWORD *)(v74 + 8376) )
            NtfsTelemetryCollectFlushPerfData(v74, v76, *(_QWORD *)(a1 + 480));
          v57 = v72;
          if ( NtfsStatusDebugFlags && v72 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v72, 1115892LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v72, a2 != 0, v72 >= 0);
        }
        else
        {
          v50 = *(_QWORD *)(a1 + 480);
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1);
          v51 = *(_QWORD *)(a2 + 184);
          *(_OWORD *)(v51 - 72) = *(_OWORD *)v33;
          *(_OWORD *)(v51 - 56) = *(_OWORD *)(v33 + 16);
          *(_OWORD *)(v51 - 40) = *(_OWORD *)(v33 + 32);
          *(_OWORD *)(v51 - 24) = *(_OWORD *)(v33 + 48);
          *(_QWORD *)(v51 - 8) = *(_QWORD *)(v33 + 64);
          v52 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
          v53 = v52;
          if ( v52 )
          {
            memset(v52, 0, 0x50uLL);
            v53[8] = v75;
            *((_QWORD *)v53 + 8) = v50;
            v53[18] = v76;
            if ( v73 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v74 + 280), 1u);
              *((_QWORD *)v53 + 2) = v74;
              *((_QWORD *)v53 + 3) = v85;
            }
            v54 = *(_QWORD *)(a2 + 184);
            *(_QWORD *)(v54 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v54 - 8) = v53;
            *(_BYTE *)(v54 - 69) = -32;
          }
          else
          {
            v65 = *(_QWORD *)(a2 + 184);
            *(_QWORD *)(v65 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v65 - 8) = v75;
            *(_BYTE *)(v65 - 69) = -32;
          }
          CurrentIrql = KeGetCurrentIrql();
          v56 = v74;
          v57 = IofCallDriver(*(PDEVICE_OBJECT *)(v74 + 224), (PIRP)a2);
          if ( KeGetCurrentIrql() != CurrentIrql )
          {
            v66 = KeGetCurrentIrql();
            KeBugCheckEx(
              0xC8u,
              (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v66 << 16) | 0x10,
              *(_QWORD *)(v56 + 224),
              0LL,
              0LL);
          }
          if ( v57 == -1073741808 )
            return (unsigned __int32)v72;
        }
        return v57;
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_136:
        v72 = -1073741202;
        goto LABEL_138;
      }
      v48 = 1115076LL;
LABEL_135:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v48);
      goto LABEL_136;
    }
    v45 = v16 - 1;
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( !v46 )
      {
LABEL_124:
        v76 = 0;
        NtfsAcquireExclusiveVcb(a1, v7, 1LL);
        v71 = 1;
        if ( (*v8 & 1) != 0 )
        {
          v32 = v74;
          NtfsFlushVolume(a1, v74, 5LL);
LABEL_75:
          NtfsCleanupTransaction(a1, v72, 0);
          v33 = v77;
          if ( *(_BYTE *)(v77 + 1) != 2 )
          {
            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v32 + 232), NtfsLargeMax, 0LL, &v85);
            v73 = 1;
          }
          goto LABEL_154;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_136;
        v48 = 1115562LL;
        goto LABEL_135;
      }
      if ( v46 != 2 )
        goto LABEL_74;
    }
    if ( v78 )
      v47 = *v78;
    else
      v47 = 0;
    if ( v47 != 1796 )
      goto LABEL_74;
    goto LABEL_124;
  }
  v57 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1114920LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114921LL);
  return v57;
}
