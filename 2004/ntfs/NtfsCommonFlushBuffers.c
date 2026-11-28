/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C012F92C
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C012F890 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0005C80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00070D8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C000FBA0 (NtfsTelemetryCollectFlushPerfData.c)
 *     NtfsReleaseAllResources @ 0x1C0016C1C (NtfsReleaseAllResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0017C50 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C00234CC (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     Feature_Servicing_2106c_32511801__private_IsEnabled @ 0x1C0033128 (Feature_Servicing_2106c_32511801__private_IsEnabled.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushBootCritical @ 0x1C0104DFC (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C010500C (NtfsFlushFcbFileRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012D244 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C012F07C (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushUserStream @ 0x1C012F1C8 (NtfsFlushUserStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012F514 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C013960C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C0149020 (NtfsReportDirNotify.c)
 *     NtfsFlushVolume @ 0x1C0160938 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r12
  __int64 v4; // r15
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // rdx
  _DWORD *v10; // rsi
  unsigned __int32 v11; // ebx
  char v12; // al
  __int64 v13; // r8
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // r13
  int v17; // eax
  struct _KTHREAD *v18; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ecx
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // r14
  unsigned __int16 *v29; // rbx
  int v30; // eax
  __int64 v31; // rax
  int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rcx
  char v41; // al
  __int64 v42; // rsi
  __int64 i; // rax
  __int64 v44; // rcx
  char v45; // cl
  int v46; // eax
  int v47; // r9d
  _DWORD *v48; // rsi
  bool v49; // si
  __int64 v50; // rsi
  __int64 v51; // r12
  int v52; // esi
  int v53; // esi
  int IsEnabled; // eax
  __int64 v55; // rdx
  char v56; // si
  signed int v57; // edx
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 v61; // rcx
  unsigned int j; // eax
  PERESOURCE *v63; // rcx
  PERESOURCE *v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rcx
  _QWORD *v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rsi
  __int64 v70; // rax
  _DWORD *v71; // rax
  _DWORD *v72; // rbx
  __int64 v73; // rax
  __int64 v74; // rcx
  int CurrentIrql; // edi
  __int64 v76; // rsi
  unsigned __int8 v77; // al
  char v78; // [rsp+A8h] [rbp-C8h]
  char v79; // [rsp+A9h] [rbp-C7h]
  char v80; // [rsp+AAh] [rbp-C6h]
  char v81; // [rsp+ABh] [rbp-C5h]
  int v82; // [rsp+ACh] [rbp-C4h]
  char v83; // [rsp+B0h] [rbp-C0h]
  __int64 v84; // [rsp+B8h] [rbp-B8h] BYREF
  int v85; // [rsp+C0h] [rbp-B0h]
  int v86; // [rsp+C4h] [rbp-ACh]
  unsigned __int16 *v87; // [rsp+C8h] [rbp-A8h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-A0h] BYREF
  __int64 v89; // [rsp+E0h] [rbp-90h]
  __int64 v90; // [rsp+E8h] [rbp-88h] BYREF
  int v91; // [rsp+F0h] [rbp-80h]
  unsigned int v92; // [rsp+F4h] [rbp-7Ch]
  __int64 v93; // [rsp+F8h] [rbp-78h] BYREF
  __int64 v94; // [rsp+100h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp-68h]
  _QWORD v96[2]; // [rsp+110h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-50h] BYREF

  v2 = a2;
  v84 = 0LL;
  v90 = 0LL;
  v87 = 0LL;
  v93 = 0LL;
  v88 = 0LL;
  v81 = 0;
  v80 = 0;
  v79 = 0;
  v78 = 0;
  v94 = 0LL;
  v83 = 0;
  v86 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v89 = v4;
  v96[1] = v4;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v84, &v90, (__int64)&v87, (__int64)&v93, 1);
  if ( v5 == 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1114922LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114923LL);
    return 3221225485LL;
  }
  v9 = v84;
  v10 = (_DWORD *)(v84 + 4);
  if ( (*(_DWORD *)(v84 + 4) & 0x2000000) == 0 )
  {
    v12 = *(_BYTE *)(v4 + 1);
    if ( v12 == 1 && *(_BYTE *)(v2 + 64) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114966LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v13 = 1114967LL;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v13);
LABEL_30:
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
      return 3221225485LL;
    }
    if ( v12 == 2 )
    {
      if ( v5 != 2
        || (v14 = v90, v15 = *(_DWORD *)(v90 + 4), (v15 & 0x100) != 0)
        || (v15 & 0x20000) != 0
        || (v16 = v93, (*(_DWORD *)(v93 + 4) & 0x10000) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114997LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v13 = 1114998LL;
        goto LABEL_29;
      }
    }
    else
    {
      v14 = v90;
      v16 = v93;
    }
    if ( v5 == 2 )
    {
      v17 = *(_DWORD *)(v14 + 4);
      if ( (v17 & 0x100) != 0 || (v17 & 0x20000) != 0 )
        v5 = 4;
    }
    v85 = 0;
    v82 = 0;
    if ( NtfsDiskAccountingEnabled )
    {
      v18 = *(struct _KTHREAD **)(v2 + 152);
      if ( !v18 || IoIsSystemThread(v18) )
      {
        CurrentThread = KeGetCurrentThread();
        v14 = v90;
        v16 = v93;
      }
      else
      {
        CurrentThread = *(struct _KTHREAD **)(v2 + 152);
      }
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
      v9 = v84;
    }
    v21 = v5 - 2;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( !v22 )
        goto LABEL_46;
      v23 = v22 - 1;
      if ( !v23 )
      {
LABEL_50:
        v86 = 0;
        NtfsAcquireExclusiveVcb(a1, v9, 1);
        v81 = 1;
        if ( (*v10 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v26 = 1115580LL;
LABEL_58:
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v26);
            goto LABEL_59;
          }
          goto LABEL_59;
        }
        v27 = v84;
        NtfsFlushVolume(a1, v84, 5LL);
LABEL_177:
        NtfsCleanupTransaction(a1, v82, 0);
        v28 = v89;
        if ( *(_BYTE *)(v89 + 1) != 2 )
        {
          LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v27 + 232), NtfsLargeMax, 0, &v94);
          v83 = 1;
        }
        goto LABEL_179;
      }
      if ( v23 == 2 )
      {
LABEL_46:
        if ( v87 )
          v24 = *v87;
        else
          v24 = 0;
        if ( v24 == 1796 )
          goto LABEL_50;
      }
    }
    else
    {
      v86 = 1;
      LOBYTE(v6) = 1;
      NtfsAcquireSharedVcb(a1, v9, v6);
      v81 = 1;
      if ( (*v10 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v26 = 1115078LL;
          goto LABEL_58;
        }
LABEL_59:
        v82 = -1073741202;
LABEL_60:
        v28 = v89;
LABEL_179:
        if ( NtfsDebugDiskFlush )
        {
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, L"<unavailable>");
        }
        if ( v81 )
          NtfsReleaseVcb(a1, v84);
        if ( v78 )
        {
          v64 = (PERESOURCE *)v87;
          if ( *v87 != 1794 )
            v64 = (PERESOURCE *)*((_QWORD *)v87 + 21);
          ExReleaseResourceLite(v64[14]);
        }
        if ( v79 )
        {
          v65 = v90;
          v66 = v90;
          if ( *(_WORD *)v90 != 1794 )
            v66 = *(_QWORD *)(v90 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v66 + 112));
          if ( a1 )
          {
            v67 = (_QWORD *)(a1 + 40);
            v68 = 2LL;
            do
            {
              if ( *v67 == v65 )
                *v67 = 0LL;
              ++v67;
              --v68;
            }
            while ( v68 );
          }
        }
        if ( v80 )
          NtfsReleaseFcbEx(a1, *((_QWORD *)v87 + 21), 0);
        if ( (unsigned __int8)(*(_BYTE *)(v28 + 1) - 2) <= 1u )
        {
          if ( *(_QWORD *)(v84 + 8496) )
            NtfsTelemetryCollectFlushPerfData(v84, v86, *(_QWORD *)(a1 + 480));
          v11 = v82;
          if ( NtfsStatusDebugFlags
            && v82
            && v82 != 294
            && (unsigned int)(v82 - 298) > 1
            && (unsigned int)v82 < 0xFFFFFFED
            && v82 != -1073741802
            && (unsigned int)(v82 + 2147483643) > 1
            && v82 != 259
            && v82 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v82, 1115913LL);
          }
          LOBYTE(v25) = v2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, v2, v82, v25, v82 >= 0);
        }
        else
        {
          v69 = *(_QWORD *)(a1 + 480);
          LOBYTE(v25) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v25, 1);
          v70 = *(_QWORD *)(v2 + 184);
          *(_OWORD *)(v70 - 72) = *(_OWORD *)v28;
          *(_OWORD *)(v70 - 56) = *(_OWORD *)(v28 + 16);
          *(_OWORD *)(v70 - 40) = *(_OWORD *)(v28 + 32);
          *(_OWORD *)(v70 - 24) = *(_OWORD *)(v28 + 48);
          *(_QWORD *)(v70 - 8) = *(_QWORD *)(v28 + 64);
          v71 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
          v72 = v71;
          if ( v71 )
          {
            memset(v71, 0, 0x50uLL);
            v72[8] = v85;
            *((_QWORD *)v72 + 8) = v69;
            v72[18] = v86;
            if ( v83 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v84 + 280), 1u);
              *((_QWORD *)v72 + 2) = v84;
              *((_QWORD *)v72 + 3) = v94;
            }
            v73 = *(_QWORD *)(v2 + 184);
            *(_QWORD *)(v73 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v73 - 8) = v72;
            *(_BYTE *)(v73 - 69) = -32;
          }
          else
          {
            v74 = *(_QWORD *)(v2 + 184);
            *(_QWORD *)(v74 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v74 - 8) = v85;
            *(_BYTE *)(v74 - 69) = -32;
          }
          CurrentIrql = KeGetCurrentIrql();
          v76 = v84;
          v11 = IofCallDriver(*(PDEVICE_OBJECT *)(v84 + 224), (PIRP)v2);
          if ( KeGetCurrentIrql() != CurrentIrql )
          {
            v77 = KeGetCurrentIrql();
            KeBugCheckEx(
              0xC8u,
              (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v77 << 16) | 0x10,
              *(_QWORD *)(v76 + 224),
              0LL,
              0LL);
          }
          if ( v11 == -1073741808 )
            return (unsigned __int32)v82;
        }
        return v11;
      }
      v29 = v87;
      v30 = *((_DWORD *)v87 + 60);
      if ( (v30 & 0xFFFFF000) == 0 && v30 != 128 )
      {
        NtfsAcquireExclusiveFcb(a1, v14, (__int64)v87, 1);
        v80 = 1;
        v27 = v84;
        goto LABEL_177;
      }
      if ( *(_BYTE *)(v4 + 1) == 1 )
        goto LABEL_95;
      v31 = *((_QWORD *)v87 + 34);
      if ( *(_QWORD *)(v31 + 16) )
        goto LABEL_95;
      if ( *(_QWORD *)(v31 + 24) )
        goto LABEL_95;
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
        goto LABEL_95;
      v32 = *((_DWORD *)v87 + 46);
      if ( (v32 & 8) != 0 || *((_BYTE *)v87 + 444) )
        goto LABEL_95;
      if ( (v32 & 0x10) != 0 )
      {
        v33 = *((_QWORD *)v87 + 21);
        v34 = *(_QWORD *)(v33 + 320);
        if ( (!v34 || !*(_QWORD *)(v34 + 24)) && (*(_DWORD *)(v33 + 4) & 0x20020100) == 0x20000000 )
          goto LABEL_95;
      }
      if ( (*(_DWORD *)(v16 + 4) & 0x10000) != 0
        || *((_QWORD *)v87 + 61)
        || *((_QWORD *)v87 + 64)
        || (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v14, 1u),
            v78 = 1,
            v35 = *((_QWORD *)v29 + 34),
            !*(_QWORD *)(v35 + 16))
        && !*(_QWORD *)(v35 + 24)
        && (v36 = *((_DWORD *)v29 + 46), (v36 & 8) == 0)
        && !*((_BYTE *)v29 + 444)
        && ((v36 & 0x10) == 0
         || (v37 = *((_QWORD *)v29 + 21), (v38 = *(_QWORD *)(v37 + 320)) != 0) && *(_QWORD *)(v38 + 24)
         || (v39 = *(_DWORD *)(v37 + 4), (v39 & 0x20100) != 0)
         || (v39 & 0x20000000) == 0 && ((v39 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v37)))
        && (*(_DWORD *)(v16 + 4) & 0x10000) == 0
        && (!*((_QWORD *)v29 + 61) || *((int *)v29 + 46) < 0)
        && !*((_QWORD *)v29 + 64) )
      {
LABEL_95:
        v41 = v78;
      }
      else
      {
        v40 = v14;
        if ( *(_WORD *)v14 != 1794 )
          v40 = *(_QWORD *)(v14 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
        v41 = 0;
        v78 = 0;
      }
      v42 = v89;
      if ( v41 )
      {
        v45 = 0;
      }
      else
      {
        if ( *(_BYTE *)(v89 + 1) != 1 && !*((_BYTE *)v29 + 444) )
          NtfsPerformOptimisticFlush(a1, (__int64)v29);
        if ( NtfsAcquirePagingResourceExclusive(a1, v14, 1u) )
        {
          v91 = 0;
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v91 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v44 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v44 || v44 == v14 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v14;
              break;
            }
          }
        }
        v45 = 1;
        v79 = 1;
      }
      if ( (*((_DWORD *)v29 + 124) & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1115239LL);
        v82 = -1073741816;
        goto LABEL_60;
      }
      if ( *(_BYTE *)(v42 + 1) == 1 )
      {
        NtfsAcquireExclusiveScbEx(a1, (__int64)v29, 0);
        v80 = 1;
        v46 = NtfsFlushAndPurgeScb(a1, (__int64)v29);
        v85 = v46;
        if ( v46 && v46 != 277 )
        {
          *(_DWORD *)(v2 + 48) = v46;
          v85 = 0;
        }
        CcUninitializeCacheMap(FileObject, 0LL, 0LL);
      }
      else
      {
        v48 = (_DWORD *)(v2 + 48);
        if ( v45 )
          *v48 = NtfsFlushUserStream(a1, (__int64)v29, 0LL, 0, 0);
        else
          *v48 = 0;
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v2 + 48));
        v42 = v89;
      }
      if ( !v80 )
      {
        NtfsAcquireExclusiveScbEx(a1, (__int64)v29, 0);
        v80 = 1;
      }
      if ( (*((_DWORD *)v29 + 46) & 0x200) != 0 && v79 )
      {
        LOBYTE(v47) = 1;
        NtfsWriteFileSizes(a1, (_DWORD)v29, 0, v47, 1, 1);
      }
      NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v29, 1);
      v49 = *(_BYTE *)(v42 + 1) != 4 || (*(_DWORD *)(v14 + 184) & 0x5FFFFF8F) != 0;
      if ( v49 && (*(_DWORD *)(v14 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation(a1, v14, 0LL);
      if ( (*((_DWORD *)v29 + 46) & 8) != 0 )
        v82 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v29 + 21), 1);
      if ( v49 && (*(_DWORD *)(v14 + 184) & 0xD00000FC) != 0 )
      {
        v96[0] = *(_QWORD *)(v16 + 72);
        NtfsPrepareForUpdateDuplicate(a1, v14, (unsigned int)v96, (unsigned int)&v88, 1, 0);
        v50 = v88;
        v51 = v96[0];
        if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1, v14, v96[0]) )
        {
          if ( v50 )
          {
            v52 = *(_DWORD *)(v14 + 184);
            if ( (v52 & 0xD00000FC) != 0 && (*(_DWORD *)(v16 + 4) & 8) == 0 )
            {
              v53 = (v52 & 0x40000000) != 0 ? *(_DWORD *)(v14 + 184) & 0x1F4 | 8 : *(_DWORD *)(v14 + 184) & 0x1FC;
              if ( v53 )
              {
                IsEnabled = Feature_Servicing_2106c_32511801__private_IsEnabled();
                LODWORD(v55) = v51;
                if ( !IsEnabled )
                  v55 = *(_QWORD *)(v16 + 72);
                NtfsReportDirNotify(
                  a1,
                  v55,
                  *(_QWORD *)(v14 + 96),
                  v16 + 16,
                  *(unsigned __int16 *)(v16 + 32),
                  0LL,
                  v53,
                  3,
                  *(_QWORD *)(v88 + 168),
                  0LL);
              }
            }
          }
          if ( *(_WORD *)(v14 + 190) <= 1u )
            *(_DWORD *)(v14 + 184) &= 0x2FFFFE03u;
          NtfsUpdateLcbDuplicateInfo(v14, v51);
        }
        v2 = a2;
      }
      v56 = v79;
      v57 = v82;
      if ( v79 && (*(_DWORD *)(v16 + 4) & 0x10000) != 0 && v82 >= 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1, v58, v59);
        v79 = 0;
        v80 = 0;
        if ( !v88 )
        {
          v60 = *(_QWORD *)(v16 + 72);
          if ( v60 )
            v88 = *(_QWORD *)(v60 + 24);
        }
        v29 = v87;
        v82 = NtfsFlushBootCritical(a1, (__int64)v87, v88);
        v14 = v90;
        v56 = 0;
        v57 = v82;
      }
      if ( v57 >= 0 )
      {
        NtfsCleanupTransaction(a1, v57, 0);
        NtfsCheckpointCurrentTransaction(a1);
        if ( v56 )
        {
          v61 = v14;
          if ( *(_WORD *)v14 != 1794 )
            v61 = *(_QWORD *)(v14 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v61 + 112));
          if ( a1 )
          {
            v92 = 0;
            for ( j = 0; ; ++j )
            {
              v92 = j;
              if ( j >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == v14 )
                *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
            }
          }
          v79 = 0;
        }
        else if ( v78 )
        {
          v63 = (PERESOURCE *)v29;
          if ( *v29 != 1794 )
            v63 = (PERESOURCE *)*((_QWORD *)v29 + 21);
          ExReleaseResourceLite(v63[14]);
          v78 = 0;
        }
        if ( v80 )
        {
          NtfsReleaseFcbEx(a1, *((_QWORD *)v29 + 21), 0);
          v80 = 0;
        }
      }
    }
    v27 = v84;
    goto LABEL_177;
  }
  v11 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1114945LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1114946LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v7, 0);
  return v11;
}
