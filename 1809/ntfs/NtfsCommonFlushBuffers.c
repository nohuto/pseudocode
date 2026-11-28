/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00E1A00
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00E19A0 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0017AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0024148 (NtfsTelemetryCollectFlushPerfData.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00246C8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00B983C (NtfsFlushFcbFileRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00D8460 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00D8DB0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00D8E38 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00E2834 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00E35B4 (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01086F0 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushBootCritical @ 0x1C0110758 (NtfsFlushBootCritical.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  _DWORD *v9; // r14
  char v10; // al
  __int64 v11; // r12
  __int64 v12; // rsi
  int v13; // eax
  struct _KTHREAD *v14; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v17; // edi
  __int64 v18; // r9
  unsigned __int16 *v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 i; // rax
  __int64 v27; // rcx
  _DWORD *v28; // r15
  bool v29; // r15
  __int64 v30; // r15
  int v31; // edx
  int v32; // edx
  char v33; // r15
  signed int v34; // edx
  __int64 v35; // rdi
  __int64 v36; // rsi
  __int64 v37; // rcx
  unsigned int j; // eax
  __int64 v39; // rax
  int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  PERESOURCE *v44; // rcx
  int v45; // eax
  __int64 v46; // rax
  int v47; // edi
  int v48; // edi
  int v49; // ecx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rdi
  __int64 v53; // rax
  _DWORD *v54; // rax
  _DWORD *v55; // rbx
  __int64 v56; // rax
  int CurrentIrql; // ebx
  __int64 v58; // rsi
  unsigned __int32 v59; // edi
  __int64 v61; // r8
  int v62; // eax
  PERESOURCE *v63; // rcx
  __int64 v64; // rdi
  __int64 v65; // rcx
  unsigned int k; // eax
  __int64 v67; // rcx
  unsigned __int8 v68; // al
  int v69; // [rsp+78h] [rbp-F8h]
  char v70; // [rsp+A8h] [rbp-C8h]
  char v71; // [rsp+A9h] [rbp-C7h]
  char v72; // [rsp+AAh] [rbp-C6h]
  char v73; // [rsp+ABh] [rbp-C5h]
  int v74; // [rsp+ACh] [rbp-C4h]
  char v75; // [rsp+B0h] [rbp-C0h]
  __int64 v76; // [rsp+B8h] [rbp-B8h] BYREF
  int v77; // [rsp+C0h] [rbp-B0h]
  int v78; // [rsp+C4h] [rbp-ACh]
  __int64 v79; // [rsp+C8h] [rbp-A8h]
  unsigned __int16 *v80; // [rsp+D0h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v82; // [rsp+E8h] [rbp-88h] BYREF
  int v83; // [rsp+F0h] [rbp-80h]
  unsigned int v84; // [rsp+F4h] [rbp-7Ch]
  __int64 v85; // [rsp+F8h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+100h] [rbp-70h]
  __int64 v87; // [rsp+108h] [rbp-68h] BYREF
  _QWORD v88[2]; // [rsp+110h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-50h] BYREF

  v81 = 0LL;
  v73 = 0;
  v71 = 0;
  v4 = 0;
  v70 = 0;
  v72 = 0;
  v75 = 0;
  v78 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v79 = v5;
  v88[1] = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v76, &v82, (__int64)&v80, (__int64)&v85, 1);
  if ( v6 == 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1114927LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114928LL);
    return 3221225485LL;
  }
  v8 = v76;
  v9 = (_DWORD *)(v76 + 4);
  if ( (*(_DWORD *)(v76 + 4) & 0x2000000) != 0 )
  {
    v59 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1114950LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1114951LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1LL, 0);
    return v59;
  }
  v10 = *(_BYTE *)(v5 + 1);
  if ( v10 != 1 || !*(_BYTE *)(a2 + 64) )
  {
    if ( v10 == 2 )
    {
      if ( v6 != 2
        || (v12 = v82, v62 = *(_DWORD *)(v82 + 4), (v62 & 0x100) != 0)
        || (v62 & 0x20000) != 0
        || (v11 = v85, (*(_DWORD *)(v85 + 4) & 0x10000) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1115002LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_177;
        v61 = 1115003LL;
        goto LABEL_176;
      }
    }
    else
    {
      v11 = v85;
      v12 = v82;
    }
    if ( v6 == 2 )
    {
      v13 = *(_DWORD *)(v12 + 4);
      if ( (v13 & 0x100) != 0 || (v13 & 0x20000) != 0 )
        v6 = 4;
    }
    v77 = 0;
    v74 = 0;
    if ( NtfsDiskAccountingEnabled )
    {
      v14 = *(struct _KTHREAD **)(a2 + 152);
      if ( !v14 || IoIsSystemThread(v14) )
      {
        CurrentThread = KeGetCurrentThread();
        v11 = v85;
        v12 = v82;
        v4 = 0;
      }
      else
      {
        CurrentThread = *(struct _KTHREAD **)(a2 + 152);
      }
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
      v8 = v76;
    }
    v17 = v6 - 2;
    if ( !v17 )
    {
      v78 = 1;
      NtfsAcquireSharedVcb(a1, v8, 1);
      v73 = 1;
      if ( (*v9 & 1) != 0 )
      {
        v19 = v80;
        v20 = *((_DWORD *)v80 + 60);
        if ( (v20 & 0xFFFFF000) == 0 && v20 != 128 )
        {
          NtfsAcquireExclusiveFcb(a1, v12, (__int64)v80, 1);
          v71 = 1;
LABEL_77:
          v35 = v76;
          goto LABEL_78;
        }
        v21 = v79;
        if ( *(_BYTE *)(v79 + 1) != 1 )
        {
          v22 = *((_QWORD *)v80 + 34);
          if ( !*(_QWORD *)(v22 + 16) && !*(_QWORD *)(v22 + 24) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
          {
            v23 = *((_DWORD *)v80 + 46);
            if ( (v23 & 8) != 0 || *((_BYTE *)v80 + 444) )
              goto LABEL_27;
            if ( (v23 & 0x10) != 0 )
            {
              v24 = *((_QWORD *)v80 + 21);
              v25 = *(_QWORD *)(v24 + 320);
              if ( (!v25 || !*(_QWORD *)(v25 + 24)) && (*(_DWORD *)(v24 + 4) & 0x20020100) == 0x20000000 )
                goto LABEL_27;
            }
            if ( (*(_DWORD *)(v11 + 4) & 0x10000) == 0
              && !*((_QWORD *)v80 + 61)
              && !*((_QWORD *)v80 + 64)
              && ((NtfsAcquirePagingResourceSharedStarveExclusive(a1, v12, 1u),
                   v72 = 1,
                   v39 = *((_QWORD *)v19 + 34),
                   *(_QWORD *)(v39 + 16))
               || *(_QWORD *)(v39 + 24)
               || (v40 = *((_DWORD *)v19 + 46), (v40 & 8) != 0)
               || *((_BYTE *)v19 + 444)
               || (v40 & 0x10) != 0
               && ((v41 = *((_QWORD *)v19 + 21), (v42 = *(_QWORD *)(v41 + 320)) == 0) || !*(_QWORD *)(v42 + 24))
               && (v43 = *(_DWORD *)(v41 + 4), (v43 & 0x20100) == 0)
               && ((v43 & 0x20000000) != 0 || (v43 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState())
               || (*(_DWORD *)(v11 + 4) & 0x10000) != 0
               || *((_QWORD *)v19 + 61) && *((int *)v19 + 46) >= 0
               || *((_QWORD *)v19 + 64)) )
            {
              v51 = v12;
              if ( *(_WORD *)v12 != 1794 )
                v51 = *(_QWORD *)(v12 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v51 + 112));
              v72 = 0;
              v21 = v79;
            }
            else
            {
LABEL_27:
              v21 = v79;
            }
          }
        }
        if ( !v72 )
        {
          if ( *(_BYTE *)(v21 + 1) != 1 && !*((_BYTE *)v19 + 444) )
            NtfsPerformOptimisticFlush(a1, v19);
          NtfsAcquirePagingResourceExclusive(a1, v12, 1u);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v83 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v27 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v27 || v27 == v12 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v12;
              break;
            }
          }
          v4 = 1;
          v70 = 1;
        }
        if ( (*((_DWORD *)v19 + 124) & 0x1000000) == 0 )
        {
          if ( *(_BYTE *)(v79 + 1) == 1 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v19, 0);
            v71 = 1;
            v45 = NtfsFlushAndPurgeScb(a1, v19);
            v77 = v45;
            if ( v45 && v45 != 277 )
            {
              *(_DWORD *)(a2 + 48) = v45;
              v77 = 0;
            }
            CcUninitializeCacheMap(FileObject, 0LL, 0LL);
          }
          else
          {
            v28 = (_DWORD *)(a2 + 48);
            if ( v70 )
            {
              LOBYTE(v69) = 0;
              *v28 = NtfsFlushUserStream(a1, v19, 0LL, 0LL, v69);
            }
            else
            {
              *v28 = 0;
            }
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
            v4 = v70;
          }
          if ( !v71 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v19, 0);
            v71 = 1;
          }
          if ( (*((_DWORD *)v19 + 46) & 0x200) != 0 && v4 )
            NtfsWriteFileSizes(a1, (__int64)v19, 0LL, 1, 1, 1);
          NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v19, 1);
          v29 = *(_BYTE *)(v79 + 1) != 4 || (*(_DWORD *)(v12 + 184) & 0x5FFFFF8F) != 0;
          if ( v29 && (*(_DWORD *)(v12 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v12, 0LL);
          if ( (*((_DWORD *)v19 + 46) & 8) != 0 )
            v74 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v19 + 21), 1);
          if ( v29 && (*(_DWORD *)(v12 + 184) & 0xD00000FC) != 0 )
          {
            v87 = *(_QWORD *)(v11 + 72);
            NtfsPrepareForUpdateDuplicate(a1, v12, &v87, &v81, 1, 0);
            v30 = v87;
            if ( !NtfsUpdateDuplicateInfo(a1, v12, v87, v81) )
            {
              if ( v81 )
              {
                v31 = *(_DWORD *)(v12 + 184);
                if ( (v31 & 0xD00000FC) != 0 && (*(_DWORD *)(v11 + 4) & 8) == 0 )
                {
                  v32 = (v31 & 0x40000000) != 0 ? *(_DWORD *)(v12 + 184) & 0x1F4 | 8 : *(_DWORD *)(v12 + 184) & 0x1FC;
                  if ( v32 )
                    NtfsReportDirNotify(
                      a1,
                      v30,
                      *(_QWORD *)(v12 + 96),
                      v11 + 16,
                      *(unsigned __int16 *)(v11 + 32),
                      0LL,
                      v32,
                      3,
                      *(_QWORD *)(v81 + 168),
                      0LL);
                }
              }
              if ( *(_WORD *)(v12 + 190) <= 1u )
                *(_DWORD *)(v12 + 184) &= 0x2FFFFE03u;
              NtfsUpdateLcbDuplicateInfo(v12, v30);
            }
          }
          v33 = v70;
          v34 = v74;
          if ( v70 && (*(_DWORD *)(v11 + 4) & 0x10000) != 0 && v74 >= 0 )
          {
            NtfsCheckpointCurrentTransaction(a1);
            NtfsReleaseAllResources(a1);
            v70 = 0;
            v71 = 0;
            if ( !v81 )
            {
              v46 = *(_QWORD *)(v11 + 72);
              if ( v46 )
                v81 = *(_QWORD *)(v46 + 24);
            }
            v19 = v80;
            v74 = NtfsFlushBootCritical(a1, v80, v81);
            v12 = v82;
            v33 = 0;
            v34 = v74;
          }
          if ( v34 >= 0 )
          {
            NtfsCleanupTransaction(a1, v34, 0);
            NtfsCheckpointCurrentTransaction(a1);
            if ( v33 )
            {
              v37 = v12;
              if ( *(_WORD *)v12 != 1794 )
                v37 = *(_QWORD *)(v12 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v37 + 112));
              if ( a1 )
              {
                for ( j = 0; ; ++j )
                {
                  v84 = j;
                  if ( j >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8LL * j + 40) == v12 )
                    *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
                }
              }
              v70 = 0;
            }
            else if ( v72 )
            {
              v44 = (PERESOURCE *)v19;
              if ( *v19 != 1794 )
                v44 = (PERESOURCE *)*((_QWORD *)v19 + 21);
              ExReleaseResourceLite(v44[14]);
              v72 = 0;
            }
            if ( v71 )
            {
              NtfsReleaseFcbEx(a1, *((_QWORD *)v19 + 21), 0);
              v71 = 0;
            }
          }
          goto LABEL_77;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1115244LL);
        v74 = -1073741816;
LABEL_137:
        v36 = v79;
LABEL_153:
        if ( NtfsDebugDiskFlush )
          RtlInitUnicodeString(&DestinationString, (PCWSTR)&Context.Logger);
        if ( v73 )
          ExReleaseResourceLite((PERESOURCE)(v76 + 2152));
        if ( v72 )
        {
          v63 = (PERESOURCE *)v80;
          if ( *v80 != 1794 )
            v63 = (PERESOURCE *)*((_QWORD *)v80 + 21);
          ExReleaseResourceLite(v63[14]);
        }
        if ( v70 )
        {
          v64 = v82;
          v65 = v82;
          if ( *(_WORD *)v82 != 1794 )
            v65 = *(_QWORD *)(v82 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v65 + 112));
          if ( a1 )
          {
            for ( k = 0; k < 2; ++k )
            {
              if ( *(_QWORD *)(a1 + 8LL * k + 40) == v64 )
                *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        if ( v71 )
          NtfsReleaseFcbEx(a1, *((_QWORD *)v80 + 21), 0);
        if ( (unsigned __int8)(*(_BYTE *)(v36 + 1) - 2) <= 1u )
        {
          if ( *(_QWORD *)(v76 + 8368) )
            NtfsTelemetryCollectFlushPerfData(v76, v78, *(_QWORD *)(a1 + 448));
          v59 = v74;
          if ( NtfsStatusDebugFlags && v74 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v74, 1115899LL);
          LOBYTE(v18) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v74, v18, v74 >= 0);
        }
        else
        {
          v52 = *(_QWORD *)(a1 + 448);
          LOBYTE(v18) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v18, 1);
          v53 = *(_QWORD *)(a2 + 184);
          *(_OWORD *)(v53 - 72) = *(_OWORD *)v36;
          *(_OWORD *)(v53 - 56) = *(_OWORD *)(v36 + 16);
          *(_OWORD *)(v53 - 40) = *(_OWORD *)(v36 + 32);
          *(_OWORD *)(v53 - 24) = *(_OWORD *)(v36 + 48);
          *(_QWORD *)(v53 - 8) = *(_QWORD *)(v36 + 64);
          v54 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
          v55 = v54;
          if ( v54 )
          {
            memset(v54, 0, 0x50uLL);
            v55[8] = v77;
            *((_QWORD *)v55 + 8) = v52;
            v55[18] = v78;
            if ( v75 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v76 + 272), 1u);
              *((_QWORD *)v55 + 2) = v76;
              *((_QWORD *)v55 + 3) = v88[0];
            }
            v56 = *(_QWORD *)(a2 + 184);
            *(_QWORD *)(v56 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v56 - 8) = v55;
            *(_BYTE *)(v56 - 69) = -32;
          }
          else
          {
            v67 = *(_QWORD *)(a2 + 184);
            *(_QWORD *)(v67 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v67 - 8) = v77;
            *(_BYTE *)(v67 - 69) = -32;
          }
          CurrentIrql = KeGetCurrentIrql();
          v58 = v76;
          v59 = IofCallDriver(*(PDEVICE_OBJECT *)(v76 + 216), (PIRP)a2);
          if ( KeGetCurrentIrql() != CurrentIrql )
          {
            v68 = KeGetCurrentIrql();
            KeBugCheckEx(
              0xC8u,
              (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v68 << 16) | 0x10,
              *(_QWORD *)(v58 + 216),
              0LL,
              0LL);
          }
          if ( v59 == -1073741808 )
            return (unsigned __int32)v74;
        }
        return v59;
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_135:
        v74 = -1073741202;
        goto LABEL_137;
      }
      v50 = 1115083LL;
LABEL_134:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v50);
      goto LABEL_135;
    }
    v47 = v17 - 1;
    if ( v47 )
    {
      v48 = v47 - 1;
      if ( !v48 )
      {
LABEL_121:
        v78 = 0;
        NtfsAcquireExclusiveVcb(a1, v8, 1LL);
        v73 = 1;
        if ( (*v9 & 1) != 0 )
        {
          v35 = v76;
          NtfsFlushVolume(a1, v76, 5LL);
LABEL_78:
          NtfsCleanupTransaction(a1, v74, 0);
          v36 = v79;
          if ( *(_BYTE *)(v79 + 1) != 2 )
          {
            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v35 + 224), NtfsLargeMax, 0LL, v88);
            v75 = 1;
          }
          goto LABEL_153;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_135;
        v50 = 1115569LL;
        goto LABEL_134;
      }
      if ( v48 != 2 )
        goto LABEL_77;
    }
    if ( v80 )
      v49 = *v80;
    else
      v49 = 0;
    if ( v49 != 1796 )
      goto LABEL_77;
    goto LABEL_121;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114971LL);
  if ( !NtfsStatusDebugFlags )
    goto LABEL_177;
  v61 = 1114972LL;
LABEL_176:
  NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v61);
LABEL_177:
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1LL, 0);
  return 3221225485LL;
}
