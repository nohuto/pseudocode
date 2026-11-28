/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00CBD3C
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00CB110 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BE30 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001FB84 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0020898 (NtfsTelemetryCollectFlushPerfData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsFlushBootCritical @ 0x1C00BA95C (NtfsFlushBootCritical.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00C1420 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00CAE54 (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00CB268 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00F088C (NtfsFlushFcbFileRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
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
  __int64 i; // rax
  __int64 v24; // rcx
  _DWORD *v25; // r15
  bool v26; // al
  int v27; // edx
  int v28; // edx
  signed int v29; // edx
  __int64 v30; // rcx
  __int64 j; // rax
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
  unsigned __int32 v55; // edi
  __int64 v57; // r8
  int v58; // eax
  PERESOURCE *v59; // rcx
  __int64 v60; // rdi
  __int64 v61; // rcx
  __int64 k; // rax
  __int64 v63; // rcx
  char v64; // [rsp+A8h] [rbp-C8h]
  char v65; // [rsp+A9h] [rbp-C7h]
  char v66; // [rsp+AAh] [rbp-C6h]
  char v67; // [rsp+ABh] [rbp-C5h]
  int v68; // [rsp+ACh] [rbp-C4h]
  char v69; // [rsp+B0h] [rbp-C0h]
  __int64 v70; // [rsp+B8h] [rbp-B8h] BYREF
  int v71; // [rsp+C0h] [rbp-B0h]
  int v72; // [rsp+C4h] [rbp-ACh]
  __int64 v73; // [rsp+C8h] [rbp-A8h]
  unsigned __int16 *v74; // [rsp+D0h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v76; // [rsp+E8h] [rbp-88h] BYREF
  int v77; // [rsp+F0h] [rbp-80h]
  int v78; // [rsp+F4h] [rbp-7Ch]
  __int64 v79; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v80; // [rsp+100h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp-68h]
  _QWORD v82[2]; // [rsp+110h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-50h] BYREF
  char v84; // [rsp+188h] [rbp+18h]

  v75 = 0LL;
  v67 = 0;
  v65 = 0;
  v4 = 0;
  v64 = 0;
  v66 = 0;
  v84 = 1;
  v69 = 0;
  v72 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v73 = v5;
  v82[1] = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v70, &v76, (__int64)&v74, (__int64)&v79, 1);
  if ( v6 != 1 )
  {
    v8 = v70;
    v9 = (_DWORD *)(v70 + 4);
    if ( (*(_DWORD *)(v70 + 4) & 0x2000000) != 0 )
    {
      v55 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1114936LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_180;
      v57 = 1114937LL;
      goto LABEL_179;
    }
    v10 = *(_BYTE *)(v5 + 1);
    if ( v10 == 1 && *(_BYTE *)(a2 + 64) )
    {
      v55 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114957LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_180;
      v57 = 1114958LL;
LABEL_179:
      NtfsStatusTraceAndDebugInternal(a1, v55, v57);
LABEL_180:
      NtfsExtendedCompleteRequestInternal(a1, a2, v55, 1LL, 0);
      return v55;
    }
    if ( v10 == 2 )
    {
      if ( v6 != 2
        || (v12 = v76, v58 = *(_DWORD *)(v76 + 4), (v58 & 0x100) != 0)
        || (v58 & 0x20000) != 0
        || (v11 = v79, (*(_DWORD *)(v79 + 4) & 0x10000) != 0) )
      {
        v55 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114988LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_180;
        v57 = 1114989LL;
        goto LABEL_179;
      }
    }
    else
    {
      v11 = v79;
      v12 = v76;
    }
    if ( v6 == 2 )
    {
      v13 = *(_DWORD *)(v12 + 4);
      if ( (v13 & 0x100) != 0 || (v13 & 0x20000) != 0 )
        v6 = 4;
    }
    v71 = 0;
    v68 = 0;
    if ( NtfsDiskAccountingEnabled )
    {
      v14 = *(struct _KTHREAD **)(a2 + 152);
      if ( !v14 || IoIsSystemThread(v14) )
      {
        CurrentThread = KeGetCurrentThread();
        v11 = v79;
        v12 = v76;
        v4 = 0;
      }
      else
      {
        CurrentThread = *(struct _KTHREAD **)(a2 + 152);
      }
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
      v8 = v70;
    }
    v17 = v6 - 2;
    if ( !v17 )
    {
      v72 = 1;
      NtfsAcquireSharedVcb(a1, v8, 1);
      v67 = 1;
      if ( (*v9 & 1) != 0 )
      {
        v19 = v74;
        v20 = *((_DWORD *)v74 + 60);
        if ( (v20 & 0xFFFFF000) == 0 && v20 != 128 )
        {
          NtfsAcquireExclusiveFcb(a1, v12, (__int64)v74, 1);
          v65 = 1;
LABEL_73:
          v32 = v70;
          goto LABEL_74;
        }
        v21 = v73;
        if ( *(_BYTE *)(v73 + 1) != 1 )
        {
          v22 = *((_QWORD *)v74 + 34);
          if ( !*(_QWORD *)(v22 + 16) && !*(_QWORD *)(v22 + 24) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
          {
            v35 = *((_DWORD *)v74 + 46);
            if ( (v35 & 8) != 0 || *((_BYTE *)v74 + 444) )
              goto LABEL_90;
            if ( (v35 & 0x10) != 0 )
            {
              v36 = *((_QWORD *)v74 + 21);
              v37 = *(_QWORD *)(v36 + 304);
              if ( (!v37 || !*(_QWORD *)(v37 + 24)) && (*(_DWORD *)(v36 + 4) & 0x20020100) == 0x20000000 )
                goto LABEL_90;
            }
            if ( (*(_DWORD *)(v11 + 4) & 0x10000) == 0
              && !*((_QWORD *)v74 + 61)
              && !*((_QWORD *)v74 + 64)
              && ((NtfsAcquirePagingResourceSharedStarveExclusive(a1, v12, 1u),
                   v66 = 1,
                   v39 = *((_QWORD *)v19 + 34),
                   *(_QWORD *)(v39 + 16))
               || *(_QWORD *)(v39 + 24)
               || (v40 = *((_DWORD *)v19 + 46), (v40 & 8) != 0)
               || *((_BYTE *)v19 + 444)
               || (v40 & 0x10) != 0
               && ((v41 = *((_QWORD *)v19 + 21), (v42 = *(_QWORD *)(v41 + 304)) == 0) || !*(_QWORD *)(v42 + 24))
               && (v43 = *(_DWORD *)(v41 + 4), (v43 & 0x20100) == 0)
               && ((v43 & 0x20000000) != 0 || (v43 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v41))
               || (*(_DWORD *)(v11 + 4) & 0x10000) != 0
               || *((_QWORD *)v19 + 61) && *((int *)v19 + 46) >= 0
               || *((_QWORD *)v19 + 64)) )
            {
              v49 = v12;
              if ( *(_WORD *)v12 != 1794 )
                v49 = *(_QWORD *)(v12 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v49 + 104));
              v66 = 0;
              v21 = v73;
            }
            else
            {
LABEL_90:
              v21 = v73;
            }
          }
        }
        if ( !v66 )
        {
          if ( *(_BYTE *)(v21 + 1) != 1 && !*((_BYTE *)v19 + 444) )
            NtfsPerformOptimisticFlush(a1, (__int64)v19);
          NtfsAcquirePagingResourceExclusive(a1, v12, 1u);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v77 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v24 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v24 || v24 == v12 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v12;
              break;
            }
          }
          v4 = 1;
          v64 = 1;
        }
        if ( (*((_DWORD *)v19 + 124) & 0x1000000) == 0 )
        {
          if ( *(_BYTE *)(v73 + 1) == 1 )
          {
            NtfsAcquireExclusiveScbEx(a1, (__int64)v19, 0);
            v65 = 1;
            v38 = NtfsFlushAndPurgeScb(a1, (__int64)v19);
            v71 = v38;
            if ( v38 && v38 != 277 )
            {
              *(_DWORD *)(a2 + 48) = v38;
              v71 = 0;
            }
            CcUninitializeCacheMap(FileObject, 0LL, 0LL);
          }
          else
          {
            v25 = (_DWORD *)(a2 + 48);
            if ( v64 )
              *v25 = NtfsFlushUserStream(a1, (__int64)v19, 0LL, 0, 0);
            else
              *v25 = 0;
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
            v4 = v64;
          }
          if ( !v65 )
          {
            NtfsAcquireExclusiveScbEx(a1, (__int64)v19, 0);
            v65 = 1;
          }
          if ( (*((_DWORD *)v19 + 46) & 0x200) != 0 && v4 )
            NtfsWriteFileSizes(a1, (__int64)v19, 0LL, 1, 1, 1);
          NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v19, 1);
          if ( *(_BYTE *)(v73 + 1) == 4 )
          {
            v26 = (*(_DWORD *)(v12 + 168) & 0x5FFFFF8F) != 0;
            v84 = v26;
          }
          else
          {
            v26 = 1;
          }
          if ( v26 && (*(_DWORD *)(v12 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v12, 0LL);
          if ( (*((_DWORD *)v19 + 46) & 8) != 0 )
            v68 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v19 + 21), 1LL);
          if ( v84 )
          {
            if ( (*(_DWORD *)(v12 + 168) & 0xD00000FC) != 0 )
            {
              v80 = *(_QWORD *)(v11 + 72);
              NtfsPrepareForUpdateDuplicate(a1, v12, &v80, &v75, 1, 0);
              if ( !NtfsUpdateDuplicateInfo(a1, v12, v80, v75) )
              {
                if ( v75 )
                {
                  v27 = *(_DWORD *)(v12 + 168);
                  if ( (v27 & 0xD00000FC) != 0 && (*(_DWORD *)(v11 + 4) & 8) == 0 )
                  {
                    v28 = (v27 & 0x40000000) != 0 ? *(_DWORD *)(v12 + 168) & 0x1F4 | 8 : *(_DWORD *)(v12 + 168) & 0x1FC;
                    if ( v28 )
                      NtfsReportDirNotify(
                        a1,
                        *(_QWORD *)(v11 + 72),
                        *(_QWORD *)(v12 + 88),
                        v11 + 16,
                        *(unsigned __int16 *)(v11 + 32),
                        0LL,
                        v28,
                        3,
                        *(_QWORD *)(v75 + 168),
                        0LL);
                  }
                }
                if ( *(_WORD *)(v12 + 174) <= 1u )
                  *(_DWORD *)(v12 + 168) &= 0x2FFFFE03u;
                NtfsUpdateLcbDuplicateInfo(v12, v80);
              }
            }
          }
          v29 = v68;
          if ( v4 && (*(_DWORD *)(v11 + 4) & 0x10000) != 0 )
          {
            if ( v68 < 0 )
              goto LABEL_73;
            NtfsCheckpointCurrentTransaction(a1);
            NtfsReleaseAllResources(a1);
            v64 = 0;
            v65 = 0;
            if ( !v75 )
            {
              v44 = *(_QWORD *)(v11 + 72);
              if ( v44 )
                v75 = *(_QWORD *)(v44 + 24);
            }
            v19 = v74;
            v68 = NtfsFlushBootCritical(a1, (__int64)v74, v75);
            v12 = v76;
            v4 = 0;
            v29 = v68;
          }
          if ( v29 >= 0 )
          {
            NtfsCleanupTransaction(a1, v29, 0);
            NtfsCheckpointCurrentTransaction(a1);
            if ( v4 )
            {
              v30 = v12;
              if ( *(_WORD *)v12 != 1794 )
                v30 = *(_QWORD *)(v12 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v30 + 104));
              if ( a1 )
              {
                for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                {
                  v78 = j;
                  if ( (unsigned int)j >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8 * j + 40) == v12 )
                    *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
                }
              }
              v64 = 0;
            }
            else if ( v66 )
            {
              v34 = (PERESOURCE *)v19;
              if ( *v19 != 1794 )
                v34 = (PERESOURCE *)*((_QWORD *)v19 + 21);
              ExReleaseResourceLite(v34[13]);
              v66 = 0;
            }
            if ( v65 )
            {
              NtfsReleaseFcbEx(a1, *((_QWORD *)v19 + 21), 0);
              v65 = 0;
            }
          }
          goto LABEL_73;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1115230LL);
        v68 = -1073741816;
LABEL_137:
        v33 = v73;
LABEL_153:
        if ( NtfsDebugDiskFlush )
          RtlInitUnicodeString(&DestinationString, L"<unavailable>");
        if ( v67 )
          ExReleaseResourceLite((PERESOURCE)(v70 + 2152));
        if ( v66 )
        {
          v59 = (PERESOURCE *)v74;
          if ( *v74 != 1794 )
            v59 = (PERESOURCE *)*((_QWORD *)v74 + 21);
          ExReleaseResourceLite(v59[13]);
        }
        if ( v64 )
        {
          v60 = v76;
          v61 = v76;
          if ( *(_WORD *)v76 != 1794 )
            v61 = *(_QWORD *)(v76 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v61 + 104));
          if ( a1 )
          {
            for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
            {
              if ( *(_QWORD *)(a1 + 8 * k + 40) == v60 )
                *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
            }
          }
        }
        if ( v65 )
          NtfsReleaseFcbEx(a1, *((_QWORD *)v74 + 21), 0);
        if ( (unsigned __int8)(*(_BYTE *)(v33 + 1) - 2) <= 1u )
        {
          if ( *(_QWORD *)(v70 + 8088) )
            NtfsTelemetryCollectFlushPerfData(v70, v72, *(_QWORD *)(a1 + 448));
          v55 = v68;
          if ( NtfsStatusDebugFlags && v68 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v68, 1115850LL);
          LOBYTE(v18) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, v68, v18, v68 >= 0);
        }
        else
        {
          v50 = *(_QWORD *)(a1 + 448);
          LOBYTE(v18) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v18, 1);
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
            v53[8] = v71;
            *((_QWORD *)v53 + 8) = v50;
            v53[18] = v72;
            if ( v69 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v70 + 272), 1u);
              *((_QWORD *)v53 + 2) = v70;
              *((_QWORD *)v53 + 3) = v82[0];
            }
            v54 = *(_QWORD *)(a2 + 184);
            *(_QWORD *)(v54 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v54 - 8) = v53;
            *(_BYTE *)(v54 - 69) = -32;
          }
          else
          {
            v63 = *(_QWORD *)(a2 + 184);
            *(_QWORD *)(v63 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v63 - 8) = v71;
            *(_BYTE *)(v63 - 69) = -32;
          }
          v55 = IofCallDriver(*(PDEVICE_OBJECT *)(v70 + 216), (PIRP)a2);
          if ( v55 == -1073741808 )
            return (unsigned __int32)v68;
        }
        return v55;
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_135:
        v68 = -1073741202;
        goto LABEL_137;
      }
      v48 = 1115069LL;
LABEL_134:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v48);
      goto LABEL_135;
    }
    v45 = v17 - 1;
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( !v46 )
      {
LABEL_121:
        v72 = 0;
        NtfsAcquireExclusiveVcb(a1, v8, 1LL);
        v67 = 1;
        if ( (*v9 & 1) != 0 )
        {
          v32 = v70;
          NtfsFlushVolume((_DWORD *)a1, v70, 5u);
LABEL_74:
          NtfsCleanupTransaction(a1, v68, 0);
          v33 = v73;
          if ( *(_BYTE *)(v73 + 1) != 2 )
          {
            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v32 + 224), NtfsLargeMax, 0, v82);
            v69 = 1;
          }
          goto LABEL_153;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_135;
        v48 = 1115555LL;
        goto LABEL_134;
      }
      if ( v46 != 2 )
        goto LABEL_73;
    }
    if ( v74 )
      v47 = *v74;
    else
      v47 = 0;
    if ( v47 != 1796 )
      goto LABEL_73;
    goto LABEL_121;
  }
  v55 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1114913LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114914LL);
  return v55;
}
