/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00FF9EC
 * Callers:
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00FF950 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0005DE0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleaseAllResources @ 0x1C00090C4 (NtfsReleaseAllResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000A220 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C000BDB8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001615C (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C00260E0 (NtfsTelemetryCollectFlushPerfData.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FD2F4 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FF13C (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FF5D4 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104D14 (NtfsGetPurgeKernelEAState.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01090F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C01099B0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0109A38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsFlushBootCritical @ 0x1C0150EB8 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01510C8 (NtfsFlushFcbFileRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, unsigned __int64 a2)
{
  char v4; // r15
  ULONG_PTR v5; // rsi
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  _DWORD *v10; // r14
  char v11; // al
  __int64 v12; // rsi
  __int64 v13; // r12
  int v14; // eax
  int v15; // ebx
  __int64 v16; // r9
  __int64 QuadPart; // rbx
  int v18; // eax
  ULONG_PTR v19; // r14
  __int64 v20; // rax
  char v21; // al
  __int64 v22; // r14
  BOOLEAN v23; // r15
  __int64 i; // rax
  __int64 v25; // rcx
  int v26; // r9d
  PFILE_OBJECT v27; // r14
  bool v28; // r14
  bool v29; // zf
  __int64 v30; // r14
  int v31; // edx
  int v32; // edx
  signed int v33; // r13d
  __int64 v34; // rcx
  unsigned int j; // eax
  __int64 v36; // rbx
  ULONG_PTR v37; // r15
  __int64 v38; // rcx
  int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // ecx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  int v49; // eax
  __int64 v50; // rax
  int v51; // ebx
  int v52; // ebx
  struct _KTHREAD *v53; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v56; // ecx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rsi
  __int64 v60; // rax
  _DWORD *v61; // rax
  _DWORD *v62; // rbx
  __int64 v63; // rax
  int CurrentIrql; // edi
  __int64 v65; // rsi
  unsigned __int32 v66; // ebx
  __int64 v68; // r8
  int v69; // eax
  LARGE_INTEGER v70; // rcx
  __int64 v71; // rbx
  __int64 v72; // rcx
  __int64 k; // rax
  __int64 v74; // rcx
  unsigned __int8 v75; // al
  char v76; // [rsp+A8h] [rbp-C8h]
  char v77; // [rsp+A9h] [rbp-C7h]
  char v78; // [rsp+AAh] [rbp-C6h]
  char v79; // [rsp+ABh] [rbp-C5h]
  int v80; // [rsp+ACh] [rbp-C4h]
  char v81; // [rsp+B0h] [rbp-C0h]
  __int64 v82; // [rsp+B8h] [rbp-B8h] BYREF
  int v83; // [rsp+C0h] [rbp-B0h]
  int v84; // [rsp+C4h] [rbp-ACh]
  LARGE_INTEGER v85; // [rsp+C8h] [rbp-A8h] BYREF
  __int64 v86; // [rsp+D8h] [rbp-98h] BYREF
  ULONG_PTR v87; // [rsp+E0h] [rbp-90h]
  __int64 v88; // [rsp+E8h] [rbp-88h] BYREF
  __int64 v89; // [rsp+F0h] [rbp-80h] BYREF
  int v90; // [rsp+F8h] [rbp-78h]
  unsigned int v91; // [rsp+FCh] [rbp-74h]
  __int64 v92; // [rsp+100h] [rbp-70h] BYREF
  __int64 v93; // [rsp+108h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+110h] [rbp-60h]
  ULONG_PTR BugCheckParameter4; // [rsp+118h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-50h] BYREF

  v82 = 0LL;
  v89 = 0LL;
  v85.QuadPart = 0LL;
  v86 = 0LL;
  v88 = 0LL;
  v79 = 0;
  v77 = 0;
  v4 = 0;
  v78 = 0;
  v76 = 0;
  v93 = 0LL;
  v81 = 0;
  v84 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v87 = v5;
  BugCheckParameter4 = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v82, &v89, (__int64)&v85, (__int64)&v86, 1);
  if ( v6 == 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1114922LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114923LL);
    return 3221225485LL;
  }
  v9 = v82;
  v10 = (_DWORD *)(v82 + 4);
  if ( (*(_DWORD *)(v82 + 4) & 0x2000000) != 0 )
  {
    v66 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1114945LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1114946LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1LL, 0);
    return v66;
  }
  v11 = *(_BYTE *)(v5 + 1);
  if ( v11 == 1 && *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114966LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_193;
    v68 = 1114967LL;
LABEL_192:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v68);
LABEL_193:
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    return 3221225485LL;
  }
  if ( v11 == 2 )
  {
    if ( v6 != 2
      || (v12 = v89, v69 = *(_DWORD *)(v89 + 4), (v69 & 0x100) != 0)
      || (v69 & 0x20000) != 0
      || (v13 = v86, (*(_DWORD *)(v86 + 4) & 0x10000) != 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114997LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_193;
      v68 = 1114998LL;
      goto LABEL_192;
    }
  }
  else
  {
    v12 = v89;
    v13 = v86;
  }
  if ( v6 == 2 )
  {
    v14 = *(_DWORD *)(v12 + 4);
    if ( (v14 & 0x100) != 0 || (v14 & 0x20000) != 0 )
      v6 = 4;
  }
  v83 = 0;
  v80 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    v53 = *(struct _KTHREAD **)(a2 + 152);
    if ( !v53 || IoIsSystemThread(v53) )
    {
      CurrentThread = KeGetCurrentThread();
      v12 = v89;
      v4 = 0;
      v13 = v86;
    }
    else
    {
      CurrentThread = *(struct _KTHREAD **)(a2 + 152);
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
    v9 = v82;
  }
  v15 = v6 - 2;
  if ( v15 )
  {
    v51 = v15 - 1;
    if ( v51 )
    {
      v52 = v51 - 1;
      if ( !v52 )
      {
LABEL_125:
        v84 = 0;
        LOBYTE(v7) = 1;
        NtfsAcquireExclusiveVcb(a1, v9, v7);
        v79 = 1;
        if ( (*v10 & 1) != 0 )
        {
          v36 = v82;
          NtfsFlushVolume(a1, v82, 5LL);
          v33 = 0;
          goto LABEL_77;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_142;
        v57 = 1115565LL;
        goto LABEL_141;
      }
      if ( v52 != 2 )
        goto LABEL_124;
    }
    if ( v85.QuadPart )
      v56 = *(unsigned __int16 *)v85.QuadPart;
    else
      v56 = 0;
    if ( v56 != 1796 )
      goto LABEL_124;
    goto LABEL_125;
  }
  v84 = 1;
  LOBYTE(v7) = 1;
  NtfsAcquireSharedVcb(a1, v9, v7);
  v79 = 1;
  if ( (*v10 & 1) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_142:
      v80 = -1073741202;
      v37 = v87;
      goto LABEL_169;
    }
    v57 = 1115078LL;
LABEL_141:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v57);
    goto LABEL_142;
  }
  QuadPart = v85.QuadPart;
  v18 = *(_DWORD *)(v85.QuadPart + 240);
  if ( (v18 & 0xFFFFF000) == 0 && v18 != 128 )
  {
    NtfsAcquireExclusiveFcb(a1, v12, v85.QuadPart, 1);
    v77 = 1;
LABEL_124:
    v33 = 0;
    goto LABEL_76;
  }
  v19 = v87;
  if ( *(_BYTE *)(v87 + 1) == 1 )
    goto LABEL_15;
  v20 = *(_QWORD *)(v85.QuadPart + 272);
  if ( *(_QWORD *)(v20 + 16) )
    goto LABEL_15;
  if ( *(_QWORD *)(v20 + 24) )
    goto LABEL_15;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    goto LABEL_15;
  v39 = *(_DWORD *)(v85.QuadPart + 184);
  if ( (v39 & 8) != 0 || *(_BYTE *)(v85.QuadPart + 444) )
    goto LABEL_15;
  if ( (v39 & 0x10) != 0 )
  {
    v40 = *(_QWORD *)(v85.QuadPart + 168);
    v41 = *(_QWORD *)(v40 + 320);
    if ( (!v41 || !*(_QWORD *)(v41 + 24)) && (*(_DWORD *)(v40 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_15;
  }
  if ( (*(_DWORD *)(v13 + 4) & 0x10000) != 0
    || *(_QWORD *)(v85.QuadPart + 488)
    || *(_QWORD *)(v85.QuadPart + 512)
    || (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v12, 1u),
        v76 = 1,
        v42 = *(_QWORD *)(QuadPart + 272),
        !*(_QWORD *)(v42 + 16))
    && !*(_QWORD *)(v42 + 24)
    && (v43 = *(_DWORD *)(QuadPart + 184), (v43 & 8) == 0)
    && !*(_BYTE *)(QuadPart + 444)
    && ((v43 & 0x10) == 0
     || (v44 = *(_QWORD *)(QuadPart + 168), (v45 = *(_QWORD *)(v44 + 320)) != 0) && *(_QWORD *)(v45 + 24)
     || (v46 = *(_DWORD *)(v44 + 4), (v46 & 0x20100) != 0)
     || (v46 & 0x20000000) == 0 && ((v46 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()))
    && (*(_DWORD *)(v13 + 4) & 0x10000) == 0
    && (!*(_QWORD *)(QuadPart + 488) || *(int *)(QuadPart + 184) < 0)
    && !*(_QWORD *)(QuadPart + 512) )
  {
LABEL_15:
    v21 = v76;
  }
  else
  {
    v58 = v12;
    if ( *(_WORD *)v12 != 1794 )
      v58 = *(_QWORD *)(v12 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v58 + 112));
    v21 = 0;
    v76 = 0;
  }
  if ( v21 )
    goto LABEL_29;
  if ( *(_BYTE *)(v19 + 1) != 1 && !*(_BYTE *)(QuadPart + 444) )
    NtfsPerformOptimisticFlush(a1, QuadPart);
  v22 = 0LL;
  v23 = 0;
  if ( *(_WORD *)v12 == 1794 )
  {
    v22 = v12;
  }
  else if ( *(_QWORD *)(v12 + 16) )
  {
    v22 = *(_QWORD *)(v12 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v22 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v22 + 96) + 2168LL)) )
    {
      if ( v23 )
        ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v22 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_71;
    }
    if ( v23 )
      break;
LABEL_71:
    v23 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 112), 1u);
    if ( !v23 )
      goto LABEL_28;
  }
  v90 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v90 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v25 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v25 || v25 == v12 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v12;
      break;
    }
  }
LABEL_28:
  v4 = 1;
  v78 = 1;
  v19 = v87;
LABEL_29:
  if ( (*(_DWORD *)(QuadPart + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1115239LL);
    v80 = -1073741816;
    v37 = v87;
  }
  else
  {
    if ( *(_BYTE *)(v19 + 1) == 1 )
    {
      NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
      v77 = 1;
      v49 = NtfsFlushAndPurgeScb(a1, QuadPart);
      v83 = v49;
      if ( v49 && v49 != 277 )
      {
        *(_DWORD *)(a2 + 48) = v49;
        v83 = 0;
      }
      v27 = FileObject;
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    else
    {
      if ( v4 )
        *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, QuadPart, 0LL, 0, 0);
      else
        *(_DWORD *)(a2 + 48) = 0;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
      v27 = FileObject;
    }
    if ( !v77 )
    {
      NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
      v77 = 1;
    }
    if ( (*(_DWORD *)(QuadPart + 184) & 0x200) != 0 && v4 )
    {
      LOBYTE(v26) = 1;
      NtfsWriteFileSizes(a1, QuadPart, 0, v26, 1, 1);
    }
    NtfsUpdateScbFromFileObject((__int64)v27, QuadPart, 1);
    v28 = *(_BYTE *)(v87 + 1) != 4 || (*(_DWORD *)(v12 + 184) & 0x5FFFFF8F) != 0;
    if ( v28 && (*(_DWORD *)(v12 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v12, 0LL);
    if ( (*(_DWORD *)(QuadPart + 184) & 8) != 0 )
      v80 = NtfsFlushFcbFileRecords(a1, *(_QWORD *)(QuadPart + 168), 1LL);
    v29 = !v28;
    v30 = v86;
    if ( !v29 && (*(_DWORD *)(v12 + 184) & 0xD00000FC) != 0 )
    {
      v92 = *(_QWORD *)(v86 + 72);
      NtfsPrepareForUpdateDuplicate(a1, v12, (unsigned int)&v92, (unsigned int)&v88, 1, 0);
      if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1, v12, v92, v88) )
      {
        if ( v88 )
        {
          v31 = *(_DWORD *)(v12 + 184);
          if ( (v31 & 0xD00000FC) != 0 && (*(_DWORD *)(v30 + 4) & 8) == 0 )
          {
            v32 = (v31 & 0x40000000) != 0 ? *(_DWORD *)(v12 + 184) & 0x1F4 | 8 : *(_DWORD *)(v12 + 184) & 0x1FC;
            if ( v32 )
              NtfsReportDirNotify(
                a1,
                *(_QWORD *)(v30 + 72),
                *(_QWORD *)(v12 + 96),
                v30 + 16,
                *(unsigned __int16 *)(v30 + 32),
                0LL,
                v32,
                3,
                *(_QWORD *)(v88 + 168),
                0LL);
          }
        }
        if ( *(_WORD *)(v12 + 190) <= 1u )
          *(_DWORD *)(v12 + 184) &= 0x2FFFFE03u;
        NtfsUpdateLcbDuplicateInfo(v12, v92);
      }
    }
    v33 = v80;
    if ( v4 && (*(_DWORD *)(v30 + 4) & 0x10000) != 0 && v80 >= 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseAllResources(a1, v47, v48);
      v78 = 0;
      v77 = 0;
      if ( !v88 )
      {
        v50 = *(_QWORD *)(v30 + 72);
        if ( v50 )
          v88 = *(_QWORD *)(v50 + 24);
      }
      QuadPart = v85.QuadPart;
      v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsFlushBootCritical)(
              a1,
              (LARGE_INTEGER)v85.QuadPart,
              v88);
      v80 = v33;
      v12 = v89;
      v4 = 0;
    }
    if ( v33 >= 0 )
    {
      NtfsCleanupTransaction(a1, v33, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v4 )
      {
        v34 = v12;
        if ( *(_WORD *)v12 != 1794 )
          v34 = *(_QWORD *)(v12 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v34 + 112));
        if ( a1 )
        {
          v91 = 0;
          for ( j = 0; ; ++j )
          {
            v91 = j;
            if ( j >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * j + 40) == v12 )
              *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
          }
        }
        v78 = 0;
      }
      else if ( v76 )
      {
        v38 = QuadPart;
        if ( *(_WORD *)QuadPart != 1794 )
          v38 = *(_QWORD *)(QuadPart + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v38 + 112));
        v76 = 0;
      }
      if ( v77 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(QuadPart + 168), 0);
        v77 = 0;
      }
    }
LABEL_76:
    v36 = v82;
LABEL_77:
    NtfsCleanupTransaction(a1, v33, 0);
    v37 = v87;
    if ( *(_BYTE *)(v87 + 1) != 2 )
    {
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v36 + 232), NtfsLargeMax, 0, &v93);
      v81 = 1;
    }
  }
LABEL_169:
  if ( NtfsDebugDiskFlush )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  }
  if ( v79 )
    NtfsReleaseVcb(a1, v82);
  if ( v76 )
  {
    v70 = v85;
    if ( *(_WORD *)v85.QuadPart != 1794 )
      v70 = *(LARGE_INTEGER *)(v85.QuadPart + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v70.QuadPart + 112));
  }
  if ( v78 )
  {
    v71 = v89;
    v72 = v89;
    if ( *(_WORD *)v89 != 1794 )
      v72 = *(_QWORD *)(v89 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v72 + 112));
    if ( a1 )
    {
      for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
      {
        if ( *(_QWORD *)(a1 + 8 * k + 40) == v71 )
          *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
      }
    }
  }
  if ( v77 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v85.QuadPart + 168), 0);
  if ( (unsigned __int8)(*(_BYTE *)(v37 + 1) - 2) <= 1u )
  {
    if ( *(_QWORD *)(v82 + 8496) )
      NtfsTelemetryCollectFlushPerfData(v82, v84, *(_QWORD *)(a1 + 480));
    v66 = v80;
    if ( NtfsStatusDebugFlags
      && v80 != 294
      && v80
      && (unsigned int)(v80 - 298) > 1
      && (unsigned int)v80 < 0xFFFFFFED
      && v80 != -1073741608
      && v80 != -1073741802
      && (unsigned int)(v80 + 2147483643) > 1
      && v80 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v80, 1115898LL);
    }
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v80, v16, v80 >= 0);
  }
  else
  {
    v59 = *(_QWORD *)(a1 + 480);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v16, 1);
    v60 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v60 - 72) = *(_OWORD *)v37;
    *(_OWORD *)(v60 - 56) = *(_OWORD *)(v37 + 16);
    *(_OWORD *)(v60 - 40) = *(_OWORD *)(v37 + 32);
    *(_OWORD *)(v60 - 24) = *(_OWORD *)(v37 + 48);
    *(_QWORD *)(v60 - 8) = *(_QWORD *)(v37 + 64);
    v61 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
    v62 = v61;
    if ( v61 )
    {
      memset(v61, 0, 0x50uLL);
      v62[8] = v83;
      *((_QWORD *)v62 + 8) = v59;
      v62[18] = v84;
      if ( v81 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v82 + 280), 1u);
        *((_QWORD *)v62 + 2) = v82;
        *((_QWORD *)v62 + 3) = v93;
      }
      v63 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v63 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v63 - 8) = v62;
      *(_BYTE *)(v63 - 69) = -32;
    }
    else
    {
      v74 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v74 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v74 - 8) = v83;
      *(_BYTE *)(v74 - 69) = -32;
    }
    CurrentIrql = KeGetCurrentIrql();
    v65 = v82;
    v66 = IofCallDriver(*(PDEVICE_OBJECT *)(v82 + 224), (PIRP)a2);
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v75 = KeGetCurrentIrql();
      KeBugCheckEx(
        0xC8u,
        (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v75 << 16) | 0x10,
        *(_QWORD *)(v65 + 224),
        0LL,
        0LL);
    }
    if ( v66 == -1073741808 )
      return (unsigned __int32)v80;
  }
  return v66;
}
