/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C011671C
 * Callers:
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C0116680 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0005DD0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0006398 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseAllResources @ 0x1C000A7D8 (NtfsReleaseAllResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B810 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001701C (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0025AF0 (NtfsTelemetryCollectFlushPerfData.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00F92F0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0114034 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C0115E6C (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C0116304 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C011F700 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C012032C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C01203B4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012FE00 (NtfsReportDirNotify.c)
 *     NtfsFlushBootCritical @ 0x1C015024C (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C015045C (NtfsFlushFcbFileRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, unsigned __int64 a2)
{
  char v4; // r15
  __int64 v5; // r12
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  _DWORD *v9; // r14
  char v10; // al
  __int64 v11; // rsi
  int v12; // eax
  int v13; // ebx
  __int64 v14; // r9
  __int64 QuadPart; // rbx
  int v16; // eax
  __int64 v17; // rax
  char v18; // al
  __int64 v19; // r14
  BOOLEAN v20; // r15
  __int64 i; // rax
  __int64 v22; // rcx
  int v23; // r9d
  PFILE_OBJECT v24; // r14
  bool v25; // r14
  __int64 v26; // r14
  int v27; // edx
  int v28; // edx
  signed int v29; // r13d
  __int64 v30; // r14
  __int64 v31; // rcx
  __int64 j; // rax
  __int64 v33; // rbx
  __int64 v34; // r15
  __int64 v35; // rcx
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r14
  __int64 v40; // rax
  int v41; // ecx
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r8
  int v47; // eax
  __int64 v48; // rax
  int v49; // ebx
  int v50; // ebx
  struct _KTHREAD *v51; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v54; // ecx
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rsi
  __int64 v58; // rax
  _DWORD *v59; // rax
  _DWORD *v60; // rbx
  __int64 v61; // rax
  int CurrentIrql; // edi
  __int64 v63; // rsi
  unsigned __int32 v64; // ebx
  __int64 v66; // r8
  int v67; // eax
  LARGE_INTEGER v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // rcx
  unsigned int k; // eax
  __int64 v72; // rcx
  unsigned __int8 v73; // al
  char v74; // [rsp+A8h] [rbp-C8h]
  char v75; // [rsp+A9h] [rbp-C7h]
  char v76; // [rsp+AAh] [rbp-C6h]
  char v77; // [rsp+ABh] [rbp-C5h]
  int v78; // [rsp+ACh] [rbp-C4h]
  char v79; // [rsp+B0h] [rbp-C0h]
  __int64 v80; // [rsp+B8h] [rbp-B8h] BYREF
  int v81; // [rsp+C0h] [rbp-B0h]
  int v82; // [rsp+C4h] [rbp-ACh]
  LARGE_INTEGER v83; // [rsp+C8h] [rbp-A8h] BYREF
  __int64 v84; // [rsp+D8h] [rbp-98h]
  __int64 v85; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v86; // [rsp+E8h] [rbp-88h] BYREF
  __int64 v87; // [rsp+F0h] [rbp-80h] BYREF
  int v88; // [rsp+F8h] [rbp-78h]
  int v89; // [rsp+FCh] [rbp-74h]
  __int64 v90; // [rsp+100h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp-68h]
  _QWORD v92[2]; // [rsp+110h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-50h] BYREF

  v80 = 0LL;
  v86 = 0LL;
  v83.QuadPart = 0LL;
  v87 = 0LL;
  v85 = 0LL;
  v77 = 0;
  v75 = 0;
  v4 = 0;
  v76 = 0;
  v74 = 0;
  v90 = 0LL;
  v79 = 0;
  v82 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v84 = v5;
  v92[1] = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v80, &v86, (__int64)&v83, (__int64)&v87, 1);
  if ( v6 == 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1114922LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114923LL);
    return 3221225485LL;
  }
  v8 = v80;
  v9 = (_DWORD *)(v80 + 4);
  if ( (*(_DWORD *)(v80 + 4) & 0x2000000) != 0 )
  {
    v64 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1114945LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1114946LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1LL, 0);
    return v64;
  }
  v10 = *(_BYTE *)(v5 + 1);
  if ( v10 == 1 && *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114966LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_194;
    v66 = 1114967LL;
LABEL_193:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v66);
LABEL_194:
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
    return 3221225485LL;
  }
  if ( v10 == 2 )
  {
    if ( v6 != 2
      || (v11 = v86, v67 = *(_DWORD *)(v86 + 4), (v67 & 0x100) != 0)
      || (v67 & 0x20000) != 0
      || (*(_DWORD *)(v87 + 4) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114997LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_194;
      v66 = 1114998LL;
      goto LABEL_193;
    }
  }
  else
  {
    v11 = v86;
  }
  if ( v6 == 2 )
  {
    v12 = *(_DWORD *)(v11 + 4);
    if ( (v12 & 0x100) != 0 || (v12 & 0x20000) != 0 )
      v6 = 4;
  }
  v81 = 0;
  v78 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    v51 = *(struct _KTHREAD **)(a2 + 152);
    if ( !v51 || IoIsSystemThread(v51) )
    {
      CurrentThread = KeGetCurrentThread();
      v11 = v86;
      v4 = 0;
    }
    else
    {
      CurrentThread = *(struct _KTHREAD **)(a2 + 152);
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
    v8 = v80;
  }
  v13 = v6 - 2;
  if ( v13 )
  {
    v49 = v13 - 1;
    if ( v49 )
    {
      v50 = v49 - 1;
      if ( !v50 )
        goto LABEL_126;
      if ( v50 != 2 )
      {
LABEL_125:
        v29 = 0;
        goto LABEL_76;
      }
    }
    if ( v83.QuadPart )
      v54 = *(unsigned __int16 *)v83.QuadPart;
    else
      v54 = 0;
    if ( v54 != 1796 )
      goto LABEL_125;
LABEL_126:
    v82 = 0;
    NtfsAcquireExclusiveVcb(a1, v8, 1LL);
    v77 = 1;
    if ( (*v9 & 1) != 0 )
    {
      v33 = v80;
      NtfsFlushVolume(a1, v80, 5LL);
      v29 = 0;
      goto LABEL_77;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_143;
    v55 = 1115565LL;
    goto LABEL_142;
  }
  v82 = 1;
  NtfsAcquireSharedVcb(a1, v8, 1LL);
  v77 = 1;
  if ( (*v9 & 1) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_143:
      v78 = -1073741202;
LABEL_145:
      v34 = v84;
      goto LABEL_170;
    }
    v55 = 1115078LL;
LABEL_142:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v55);
    goto LABEL_143;
  }
  QuadPart = v83.QuadPart;
  v16 = *(_DWORD *)(v83.QuadPart + 240);
  if ( (v16 & 0xFFFFF000) == 0 && v16 != 128 )
  {
    NtfsAcquireExclusiveFcb(a1, v11, v83.QuadPart, 1);
    v75 = 1;
    v29 = 0;
    goto LABEL_76;
  }
  if ( *(_BYTE *)(v5 + 1) == 1 )
    goto LABEL_15;
  v17 = *(_QWORD *)(v83.QuadPart + 272);
  if ( *(_QWORD *)(v17 + 16) )
    goto LABEL_15;
  if ( *(_QWORD *)(v17 + 24) )
    goto LABEL_15;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    goto LABEL_15;
  v36 = *(_DWORD *)(v83.QuadPart + 184);
  if ( (v36 & 8) != 0 || *(_BYTE *)(v83.QuadPart + 444) )
    goto LABEL_15;
  if ( (v36 & 0x10) != 0 )
  {
    v37 = *(_QWORD *)(v83.QuadPart + 168);
    v38 = *(_QWORD *)(v37 + 320);
    if ( (!v38 || !*(_QWORD *)(v38 + 24)) && (*(_DWORD *)(v37 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_15;
  }
  v39 = v87;
  if ( (*(_DWORD *)(v87 + 4) & 0x10000) != 0 || *(_QWORD *)(v83.QuadPart + 488) || *(_QWORD *)(v83.QuadPart + 512) )
    goto LABEL_15;
  if ( (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v11, 1u),
        v74 = 1,
        v40 = *(_QWORD *)(QuadPart + 272),
        !*(_QWORD *)(v40 + 16))
    && !*(_QWORD *)(v40 + 24)
    && (v41 = *(_DWORD *)(QuadPart + 184), (v41 & 8) == 0)
    && !*(_BYTE *)(QuadPart + 444)
    && ((v41 & 0x10) == 0
     || (v42 = *(_QWORD *)(QuadPart + 168), (v43 = *(_QWORD *)(v42 + 320)) != 0) && *(_QWORD *)(v43 + 24)
     || (v44 = *(_DWORD *)(v42 + 4), (v44 & 0x20100) != 0)
     || (v44 & 0x20000000) == 0 && ((v44 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v42)))
    && (*(_DWORD *)(v39 + 4) & 0x10000) == 0
    && (!*(_QWORD *)(QuadPart + 488) || *(int *)(QuadPart + 184) < 0)
    && !*(_QWORD *)(QuadPart + 512) )
  {
LABEL_15:
    v18 = v74;
  }
  else
  {
    v56 = v11;
    if ( *(_WORD *)v11 != 1794 )
      v56 = *(_QWORD *)(v11 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v56 + 112));
    v18 = 0;
    v74 = 0;
  }
  if ( v18 )
    goto LABEL_29;
  if ( *(_BYTE *)(v84 + 1) != 1 && !*(_BYTE *)(QuadPart + 444) )
    NtfsPerformOptimisticFlush(a1, QuadPart);
  v19 = 0LL;
  v20 = 0;
  if ( *(_WORD *)v11 == 1794 )
  {
    v19 = v11;
  }
  else if ( *(_QWORD *)(v11 + 16) )
  {
    v19 = *(_QWORD *)(v11 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v19 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 2168LL)) )
    {
      if ( v20 )
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v19 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_71;
    }
    if ( v20 )
      break;
LABEL_71:
    v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 112), 1u);
    if ( !v20 )
      goto LABEL_28;
  }
  v88 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v88 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v22 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v22 || v22 == v11 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v11;
      break;
    }
  }
LABEL_28:
  v4 = 1;
  v76 = 1;
LABEL_29:
  if ( (*(_DWORD *)(QuadPart + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1115239LL);
    v78 = -1073741816;
    goto LABEL_145;
  }
  if ( *(_BYTE *)(v84 + 1) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
    v75 = 1;
    v47 = NtfsFlushAndPurgeScb(a1, QuadPart);
    v81 = v47;
    if ( v47 && v47 != 277 )
    {
      *(_DWORD *)(a2 + 48) = v47;
      v81 = 0;
    }
    v24 = FileObject;
    CcUninitializeCacheMap(FileObject, 0LL, 0LL);
  }
  else
  {
    if ( v4 )
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, QuadPart, 0LL, 0, 0);
    else
      *(_DWORD *)(a2 + 48) = 0;
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
    v24 = FileObject;
  }
  if ( !v75 )
  {
    NtfsAcquireExclusiveScbEx(a1, QuadPart, 0);
    v75 = 1;
  }
  if ( (*(_DWORD *)(QuadPart + 184) & 0x200) != 0 && v4 )
  {
    LOBYTE(v23) = 1;
    NtfsWriteFileSizes(a1, QuadPart, 0, v23, 1, 1);
  }
  NtfsUpdateScbFromFileObject((__int64)v24, QuadPart, 1);
  v25 = *(_BYTE *)(v84 + 1) != 4 || (*(_DWORD *)(v11 + 184) & 0x5FFFFF8F) != 0;
  if ( v25 && (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v11, 0LL);
  if ( (*(_DWORD *)(QuadPart + 184) & 8) != 0 )
    v78 = NtfsFlushFcbFileRecords(a1, *(_QWORD *)(QuadPart + 168), 1LL);
  if ( v25 && (*(_DWORD *)(v11 + 184) & 0xD00000FC) != 0 )
  {
    v92[0] = *(_QWORD *)(v87 + 72);
    NtfsPrepareForUpdateDuplicate(a1, v11, (unsigned int)v92, (unsigned int)&v85, 1, 0);
    v26 = v92[0];
    if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1, v11, v92[0]) )
    {
      if ( v85 )
      {
        v27 = *(_DWORD *)(v11 + 184);
        if ( (v27 & 0xD00000FC) != 0 && (*(_DWORD *)(v87 + 4) & 8) == 0 )
        {
          v28 = (v27 & 0x40000000) != 0 ? *(_DWORD *)(v11 + 184) & 0x1F4 | 8 : *(_DWORD *)(v11 + 184) & 0x1FC;
          if ( v28 )
            NtfsReportDirNotify(
              a1,
              v26,
              *(_QWORD *)(v11 + 96),
              v87 + 16,
              *(unsigned __int16 *)(v87 + 32),
              0LL,
              v28,
              3,
              *(_QWORD *)(v85 + 168),
              0LL);
        }
      }
      if ( *(_WORD *)(v11 + 190) <= 1u )
        *(_DWORD *)(v11 + 184) &= 0x2FFFFE03u;
      NtfsUpdateLcbDuplicateInfo(v11, v26);
    }
  }
  v29 = v78;
  if ( v4 && (v30 = v87, (*(_DWORD *)(v87 + 4) & 0x10000) != 0) )
  {
    if ( v78 >= 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseAllResources(a1, v45, v46);
      v76 = 0;
      v75 = 0;
      if ( !v85 )
      {
        v48 = *(_QWORD *)(v30 + 72);
        if ( v48 )
          v85 = *(_QWORD *)(v48 + 24);
      }
      QuadPart = v83.QuadPart;
      v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsFlushBootCritical)(
              a1,
              (LARGE_INTEGER)v83.QuadPart,
              v85);
      v78 = v29;
      v11 = v86;
      v4 = 0;
      goto LABEL_61;
    }
  }
  else
  {
LABEL_61:
    if ( v29 >= 0 )
    {
      NtfsCleanupTransaction(a1, v29, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v4 )
      {
        v31 = v11;
        if ( *(_WORD *)v11 != 1794 )
          v31 = *(_QWORD *)(v11 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
        if ( a1 )
        {
          v89 = 0;
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v89 = j;
            if ( (unsigned int)j >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8 * j + 40) == v11 )
              *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
          }
        }
        v76 = 0;
      }
      else if ( v74 )
      {
        v35 = QuadPart;
        if ( *(_WORD *)QuadPart != 1794 )
          v35 = *(_QWORD *)(QuadPart + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
        v74 = 0;
      }
      if ( v75 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(QuadPart + 168), 0);
        v75 = 0;
      }
    }
  }
LABEL_76:
  v33 = v80;
LABEL_77:
  NtfsCleanupTransaction(a1, v29, 0);
  v34 = v84;
  if ( *(_BYTE *)(v84 + 1) != 2 )
  {
    LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v33 + 232), NtfsLargeMax, 0, &v90);
    v79 = 1;
  }
LABEL_170:
  if ( NtfsDebugDiskFlush )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  }
  if ( v77 )
    NtfsReleaseVcb(a1, v80);
  if ( v74 )
  {
    v68 = v83;
    if ( *(_WORD *)v83.QuadPart != 1794 )
      v68 = *(LARGE_INTEGER *)(v83.QuadPart + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v68.QuadPart + 112));
  }
  if ( v76 )
  {
    v69 = v86;
    v70 = v86;
    if ( *(_WORD *)v86 != 1794 )
      v70 = *(_QWORD *)(v86 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v70 + 112));
    if ( a1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == v69 )
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
      }
    }
  }
  if ( v75 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v83.QuadPart + 168), 0);
  if ( (unsigned __int8)(*(_BYTE *)(v34 + 1) - 2) <= 1u )
  {
    if ( *(_QWORD *)(v80 + 8496) )
      NtfsTelemetryCollectFlushPerfData(v80, v82, *(_QWORD *)(a1 + 480));
    v64 = v78;
    if ( NtfsStatusDebugFlags
      && v78 != 294
      && v78
      && (unsigned int)(v78 - 298) > 1
      && (unsigned int)v78 < 0xFFFFFFED
      && v78 != -1073741608
      && v78 != -1073741802
      && (unsigned int)(v78 + 2147483643) > 1
      && v78 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v78, 1115898LL);
    }
    LOBYTE(v14) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v78, v14, v78 >= 0);
  }
  else
  {
    v57 = *(_QWORD *)(a1 + 480);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v14, 1);
    v58 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v58 - 72) = *(_OWORD *)v34;
    *(_OWORD *)(v58 - 56) = *(_OWORD *)(v34 + 16);
    *(_OWORD *)(v58 - 40) = *(_OWORD *)(v34 + 32);
    *(_OWORD *)(v58 - 24) = *(_OWORD *)(v34 + 48);
    *(_QWORD *)(v58 - 8) = *(_QWORD *)(v34 + 64);
    v59 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
    v60 = v59;
    if ( v59 )
    {
      memset(v59, 0, 0x50uLL);
      v60[8] = v81;
      *((_QWORD *)v60 + 8) = v57;
      v60[18] = v82;
      if ( v79 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v80 + 280), 1u);
        *((_QWORD *)v60 + 2) = v80;
        *((_QWORD *)v60 + 3) = v90;
      }
      v61 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v61 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v61 - 8) = v60;
      *(_BYTE *)(v61 - 69) = -32;
    }
    else
    {
      v72 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v72 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v72 - 8) = v81;
      *(_BYTE *)(v72 - 69) = -32;
    }
    CurrentIrql = KeGetCurrentIrql();
    v63 = v80;
    v64 = IofCallDriver(*(PDEVICE_OBJECT *)(v80 + 224), (PIRP)a2);
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v73 = KeGetCurrentIrql();
      KeBugCheckEx(
        0xC8u,
        (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v73 << 16) | 0x10,
        *(_QWORD *)(v63 + 224),
        0LL,
        0LL);
    }
    if ( v64 == -1073741808 )
      return (unsigned __int32)v78;
  }
  return v64;
}
