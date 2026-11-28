/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C013EA30
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005810 (NtfsFindRollbackStructByType.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0005C80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsBuildZeroMdl @ 0x1C00137BC (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C0029090 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C00334E2 (_local_unwind_0.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0055CE4 (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C00D1AF4 (NtfsAddSparseAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE300 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01093AC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileDupInfo @ 0x1C01392A0 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FE0C (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01601C4 (NtfsPrepareForCriticalIo.c)
 *     NtfsPostSpecial @ 0x1C01A0600 (NtfsPostSpecial.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F39F8 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C02223B0 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C025BD8C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r15
  char v10; // r12
  signed __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // r8
  __int64 v22; // r8
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // r12
  int v28; // ecx
  int v29; // r8d
  char v30; // al
  int v31; // ecx
  __int64 v32; // rcx
  int v33; // r9d
  _DWORD *v34; // r11
  __int64 v35; // r9
  __int16 v36; // r8
  int v37; // eax
  char v38; // di
  __int64 v39; // rsi
  int v40; // edx
  _QWORD *v41; // rdi
  int v42; // eax
  _QWORD *i; // rdi
  int v44; // ecx
  int v45; // edx
  _QWORD *PoolWithTag; // rsi
  __int64 v47; // rdi
  PVOID v48; // r15
  __int64 v49; // rsi
  __int64 v50; // rax
  int v51; // ecx
  int v52; // eax
  LONGLONG v53; // r9
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rdx
  signed __int64 v57; // r8
  signed __int64 v58; // r9
  signed __int64 v59; // r8
  signed __int64 v60; // rcx
  void *v61; // rcx
  __int64 v62; // r9
  _FILE_OBJECT *v63; // r12
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rax
  bool v67; // al
  int v68; // eax
  int v69; // ebx
  __int64 v70; // rax
  __int64 v71; // r9
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // r9
  signed __int64 v78; // r8
  signed __int64 v79; // rdx
  signed __int64 v80; // r8
  signed __int64 v81; // rdx
  __int64 v82; // rdx
  signed __int64 v83; // r9
  signed __int64 v84; // r8
  signed __int64 v85; // r12
  signed __int64 v86; // rdi
  ULONG v87; // r12d
  PMDL v88; // rax
  __int64 v89; // r9
  PMDL v90; // rdi
  PVOID MappedSystemVa; // rcx
  _QWORD *v92; // r12
  __int64 v93; // rcx
  _QWORD *v94; // rax
  __int64 v95; // rax
  unsigned int v96; // ecx
  __int64 v97; // rcx
  _QWORD *v98; // rax
  __int64 v100; // [rsp+0h] [rbp-1F8h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-1D8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-1D0h]
  __int64 v103; // [rsp+30h] [rbp-1C8h]
  __int64 v104; // [rsp+38h] [rbp-1C0h]
  __int64 v105; // [rsp+40h] [rbp-1B8h]
  __int64 v106; // [rsp+48h] [rbp-1B0h]
  int v107; // [rsp+50h] [rbp-1A8h]
  int v108; // [rsp+58h] [rbp-1A0h]
  char v109; // [rsp+60h] [rbp-198h]
  char v110; // [rsp+61h] [rbp-197h]
  _BYTE v111[14]; // [rsp+62h] [rbp-196h] BYREF
  char v112; // [rsp+70h] [rbp-188h]
  char v113; // [rsp+71h] [rbp-187h]
  char v114; // [rsp+72h] [rbp-186h]
  PVOID Object; // [rsp+78h] [rbp-180h]
  unsigned int v116; // [rsp+80h] [rbp-178h]
  int v117; // [rsp+84h] [rbp-174h]
  __int64 v118; // [rsp+88h] [rbp-170h]
  int v119[2]; // [rsp+90h] [rbp-168h]
  __int64 v120; // [rsp+98h] [rbp-160h]
  __int64 v121; // [rsp+A0h] [rbp-158h]
  __int64 *v122; // [rsp+A8h] [rbp-150h]
  __int64 v123; // [rsp+B0h] [rbp-148h]
  signed __int64 v124; // [rsp+B8h] [rbp-140h]
  __int64 v125; // [rsp+C0h] [rbp-138h]
  __int64 v126; // [rsp+C8h] [rbp-130h]
  signed __int64 v127; // [rsp+D0h] [rbp-128h] BYREF
  PMDL v128; // [rsp+D8h] [rbp-120h]
  __int64 v129; // [rsp+E0h] [rbp-118h]
  __int64 v130; // [rsp+E8h] [rbp-110h]
  __int64 v131; // [rsp+F0h] [rbp-108h]
  __int64 v132; // [rsp+F8h] [rbp-100h]
  __int64 v133; // [rsp+100h] [rbp-F8h]
  __int64 v134; // [rsp+108h] [rbp-F0h]
  PVOID v135; // [rsp+110h] [rbp-E8h]
  __int64 v136; // [rsp+118h] [rbp-E0h]
  __int64 v137; // [rsp+120h] [rbp-D8h]
  int v138[24]; // [rsp+130h] [rbp-C8h] BYREF
  __int64 v139; // [rsp+190h] [rbp-68h]
  __int64 v140; // [rsp+198h] [rbp-60h]
  __int128 v141; // [rsp+1A0h] [rbp-58h] BYREF
  __int64 v142; // [rsp+1B0h] [rbp-48h]

  v122 = &v100;
  *(_QWORD *)v119 = a3;
  Object = a2;
  v131 = a1;
  v132 = a4;
  v9 = *(_QWORD *)(a4 + 168);
  v10 = 1;
  v112 = 1;
  v113 = 0;
  v109 = 0;
  v126 = 0LL;
  v123 = 0LL;
  v117 = 0;
  *(_DWORD *)v111 = 0;
  v125 = 0LL;
  v121 = 0LL;
  v110 = 0;
  v114 = 0;
  v118 = 0LL;
  v129 = 0LL;
  v11 = *(_QWORD *)(a3 + 184);
  v130 = *(_QWORD *)(v11 - 64);
  if ( v130 == -1 )
  {
    v130 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v11 - 64) = MEMORY[0xFFFFF78000000014];
    v11 = *(_QWORD *)(a3 + 184);
    v10 = v112;
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v12 = *(_QWORD *)(a3 + 24);
  v139 = v12;
  v13 = *(_QWORD *)v12;
  *(_QWORD *)&v111[6] = v13;
  v14 = *(_QWORD *)(a4 + 32);
  v137 = v14;
  v136 = v13;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    if ( *(_DWORD *)(v11 + 8) >= 0x20u )
    {
      v126 = *(_QWORD *)(v12 + 8);
      v123 = *(_QWORD *)(v12 + 16);
      v117 = *(_DWORD *)(v12 + 24);
    }
    if ( (v117 & 2) != 0 && v13 < v14 )
    {
      local_unwind_0();
      goto LABEL_221;
    }
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
LABEL_221:
    local_unwind_0();
    goto LABEL_222;
  }
  NtfsSnapshotScb(a1, a4);
  v16 = *(_QWORD *)(a4 + 24);
  v121 = v16;
  v140 = *(_QWORD *)(*(_QWORD *)v119 + 184LL);
  if ( !*(_BYTE *)(v140 + 33) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    if ( v13 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 998806LL);
      local_unwind_0();
    }
    else if ( !*(_QWORD *)(a1 + 392) )
    {
      goto LABEL_12;
    }
    v73 = *(_QWORD *)(a4 + 32);
    if ( v13 != v73 && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v13 )
      {
        v11 = 0LL;
        LOBYTE(v15) = 1;
        v116 = TxfSetAttrSize(a1, a4, (_DWORD)Object, v15, v13, v13 < v73);
        if ( v116 )
          local_unwind_0();
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
        v11 = 0LL;
      }
      if ( v13 == *(_QWORD *)(a4 + 32) )
      {
        v111[3] = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
      }
LABEL_13:
      v17 = *(_QWORD *)(a4 + 32);
      if ( v17 == v13 && !v111[3] )
      {
        v34 = Object;
LABEL_45:
        v124 = v11;
        if ( !a5 || (*(_BYTE *)(a5 + 4) & 0x70) == 0x70 )
        {
          NtfsUpdateFileTimestampsFromNonpagedFcb(v9, 0LL);
        }
        else
        {
          v35 = MEMORY[0xFFFFF78000000014];
          v124 = MEMORY[0xFFFFF78000000014];
          v36 = *(_WORD *)(*(_QWORD *)(v9 + 104) + 4LL);
          if ( (v36 & 7) != 0 )
          {
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v9 + 104) + 4LL), 0xFFF8u);
            v35 = v124;
            if ( (v36 & 2) != 0 )
              *(_QWORD *)(v9 + 136) = v124;
            if ( (v36 & 4) != 0 )
              *(_QWORD *)(v9 + 144) = v35;
            if ( (v36 & 1) != 0 && ((dword_1C0095754 & 1) == 0 || (v36 & 6) != 0 || (*(_BYTE *)(v9 + 4) & 0x10) != 0) )
              *(_QWORD *)(v9 + 192) = v35;
          }
          v37 = *(_DWORD *)(a5 + 4);
          if ( (v37 & 0x10) == 0 && (v36 & 2) == 0 )
          {
            *(_QWORD *)(v9 + 136) = v35;
            v37 = *(_DWORD *)(a5 + 4);
          }
          if ( (v36 & 4) == 0 && (v37 & 0x20) == 0 )
          {
            *(_QWORD *)(v9 + 144) = v35;
            v37 = *(_DWORD *)(a5 + 4);
          }
          if ( !_bittest16(&v36, v11)
            && (v37 & 0x40) == 0
            && ((dword_1C0095754 & 1) == 0 || (v37 & 0x30) != 0x30 || (v36 & 6) != 0 || (*(_BYTE *)(v9 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v9 + 192) = v35;
          }
        }
        v34[20] |= 0x1000u;
        v38 = a6;
        NtfsUpdateScbFromFileObject((__int64)v34, a4, a6);
        if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
          NtfsUpdateStandardInformation(a1, v9, 0LL);
        if ( (v113 || v111[3]) && (*(_DWORD *)(a4 + 184) & 4) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        v39 = *(_QWORD *)(a1 + 96);
        v40 = *(_DWORD *)(a1 + 16);
        if ( (v40 & 0x80000) == 0 )
        {
          if ( *(_QWORD *)(a1 + 248) )
          {
            NtfsWriteUsnJournalChanges(a1);
            v40 = *(_DWORD *)(a1 + 16);
          }
          if ( (v40 & 4) != 0 )
            NtfsUpdateStandardInformationForExclusiveFcbs(a1);
          NtfsCommitCurrentTransaction(a1);
          while ( 1 )
          {
            v41 = *(_QWORD **)(a1 + 160);
            if ( v41 == (_QWORD *)(a1 + 160) )
              break;
            v92 = v41 - 2;
            NtfsAcquireExclusiveScbEx(a1, v41[2], 4);
            v93 = *(v41 - 2);
            v94 = (_QWORD *)*(v41 - 1);
            if ( *(_QWORD **)(*v92 + 8LL) != v92 || (_QWORD *)*v94 != v92 )
              goto LABEL_363;
            *v94 = v93;
            *(_QWORD *)(v93 + 8) = v94;
            v95 = v92[4];
            v96 = *(_DWORD *)(v95 + 604);
            if ( *(_DWORD *)(v95 + 600) > v96 )
            {
              *(_DWORD *)(v95 + 600) = v96;
              v95 = v92[4];
            }
            *(_DWORD *)(v95 + 604) = -1;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v92[4] + 168LL), 0);
            v97 = *v41;
            v98 = (_QWORD *)v41[1];
            if ( *(_QWORD **)(*v41 + 8LL) != v41 || (_QWORD *)*v98 != v41 )
LABEL_363:
              __fastfail(3u);
            *v98 = v97;
            *(_QWORD *)(v97 + 8) = v98;
            if ( *((_DWORD *)v92 + 10) == 32 )
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v41 - 2);
            else
              ExFreePoolWithTag(v41 - 2, 0);
          }
          *(_QWORD *)(a1 + 176) = 0LL;
          if ( !*(_DWORD *)(v39 + 4856) )
          {
            v42 = *(_DWORD *)(a1 + 4);
            if ( (v42 & 0x2000) != 0 )
            {
              *(_DWORD *)(a1 + 4) = v42 & 0xFFFFDFFF;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v39 + 40) + 168LL), 0);
            }
          }
          *(_DWORD *)(a1 + 4) &= ~0x2000u;
          for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                i;
                i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
          {
            v49 = i[10];
            if ( v49 )
            {
              i[3] = *(_QWORD *)(v49 + 24);
              v50 = *(_QWORD *)(v49 + 176);
              if ( v49 == *(_QWORD *)(v50 + 48) || v49 == *(_QWORD *)(v50 + 208) )
              {
                FsRtlTruncateLargeMcb((PLARGE_MCB)(v49 + 608), 0LL);
                FsRtlTruncateLargeMcb((PLARGE_MCB)(v49 + 640), 0LL);
              }
              i[4] = *(_QWORD *)(v49 + 32);
              i[5] = *(_QWORD *)(v49 + 40);
              i[6] = *(_QWORD *)(v49 + 448);
              i[7] = *(_QWORD *)(v49 + 456);
              if ( (*(_DWORD *)(*(_QWORD *)(v49 + 168) + 4LL) & 4) != 0 )
              {
                i[8] = 0x7FFFFFFFFFFFFFFFLL;
                i[9] = 0LL;
              }
              *((_DWORD *)i + 22) = *(_DWORD *)(v49 + 184) & 0x208;
            }
          }
          v38 = a6;
        }
        if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
        {
          NtfsTagFileForStorageNotification(a1, v119[0], a4, v125, (__int64)v111);
          if ( v111[0] )
            v111[1] = 0;
        }
        if ( v109 )
          NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)Object, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
        if ( v38 )
          NtfsUpdateFileDupInfo((_SLIST_ENTRY *)a1, v9, (_QWORD *)a5);
        if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
        {
          NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
          v110 = 0;
        }
        v44 = 1;
        v45 = 2;
        goto LABEL_81;
      }
      v113 = 1;
      if ( v13 < v17 )
      {
        v116 = NtfsPrepareToShrinkFileSize(a1, (__int64)Object, a4, v13);
        if ( v116 )
        {
          local_unwind_0();
LABEL_191:
          CcUnpinData(v61);
          *(_QWORD *)&v138[10] = 0LL;
LABEL_175:
          if ( *(_QWORD *)&v138[18] )
          {
            CcUnpinData(*(PVOID *)&v138[18]);
            *(_QWORD *)&v138[18] = 0LL;
          }
          goto LABEL_177;
        }
      }
      v18 = *(_QWORD *)(a4 + 32);
      v103 = 0LL;
      if ( v13 <= v18 )
      {
        *(_QWORD *)Priority = v18 - v13;
        *(_QWORD *)BugCheckOnFailure = v13;
        v19 = 4;
      }
      else
      {
        *(_QWORD *)Priority = v13 - v18;
        *(_QWORD *)BugCheckOnFailure = v18;
        v19 = 2;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a4, v19, 0, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v103);
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v66 = *((_QWORD *)Object + 5);
        v67 = v66 && *(_QWORD *)(v66 + 8);
        v109 = v67;
        if ( !v67 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(*(_QWORD *)v119 + 16LL) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
          v109 = 1;
          v110 = 1;
        }
      }
      if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      {
LABEL_177:
        if ( !v10 )
        {
LABEL_44:
          v34 = Object;
          *((_DWORD *)Object + 20) |= 0x2000u;
          goto LABEL_45;
        }
        v62 = *(_QWORD *)(a4 + 24);
        if ( v13 > v62 )
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)Object, a4, v62, v13 - v62);
            v29 = *(_DWORD *)(v9 + 4);
          }
          else
          {
            v27 = v13;
            v133 = v13;
            if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
            {
              v28 = *(_DWORD *)(a4 + 436);
              if ( v28 )
              {
                v27 = -v28 & (unsigned __int64)(v13 + v28 - 1);
                v133 = v27;
              }
            }
            NtfsAddAllocation(
              a1,
              (_FILE_OBJECT *)Object,
              a4,
              (*(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) + v62) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
              (v27 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) - v62) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
              0,
              0LL);
            v29 = *(_DWORD *)(v9 + 4);
            if ( (v29 & 4) == 0 )
              goto LABEL_36;
            if ( (v117 & 1) != 0 && v27 < v123 )
            {
              v74 = v13 - v126;
              v129 = v13 - v126;
              if ( v13 - v126 < 0x40000000 )
              {
                if ( v74 < 0x20000000 )
                {
                  v118 = v13 - v126;
                }
                else
                {
                  v74 = 3 * v74 / 4;
                  v118 = v74;
                }
              }
              else
              {
                v74 /= 2LL;
                v118 = v74;
              }
              if ( v74 )
              {
                v75 = v13 + v74;
                v118 = v75;
                if ( v75 > v123 )
                  v75 = v123;
                v118 = v75;
                v114 = 1;
              }
            }
          }
          if ( (v29 & 4) == 0 )
            goto LABEL_36;
          v55 = *(_QWORD *)(a4 + 24) - v121;
          goto LABEL_187;
        }
        if ( (*(_DWORD *)(v9 + 4) & 4) == 0 )
        {
LABEL_180:
          if ( *(__int16 *)(a4 + 444) >= 0 || v13 >= *(_QWORD *)(a4 + 32) )
          {
            v63 = (_FILE_OBJECT *)Object;
          }
          else
          {
            v70 = *(unsigned int *)(a4 + 436);
            v71 = v13 + v70 - 1;
            v72 = *(_QWORD *)(a4 + 24);
            v63 = (_FILE_OBJECT *)Object;
            if ( v71 < v72 )
              NtfsDeleteAllocation(
                a1,
                (_FILE_OBJECT *)Object,
                (struct _CC_FILE_SIZES *)a4,
                (__int64)(-(int)v70 & (unsigned __int64)v71) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
                (v72 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL)) - 1,
                1u,
                1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 && v13 < *(_QWORD *)(a4 + 32) )
          {
            v76 = *(_QWORD *)(a4 + 176);
            v77 = *(int *)(v76 + 484) & (v13 + *(unsigned int *)(v76 + 480));
            if ( v77 < *(_QWORD *)(a4 + 24) )
              NtfsDeleteAllocation(
                a1,
                v63,
                (struct _CC_FILE_SIZES *)a4,
                v77 >> *(_BYTE *)(v76 + 488),
                0x7FFFFFFFFFFFFFFFLL,
                1u,
                1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
          v29 = *(_DWORD *)(v9 + 4);
          v13 = *(_QWORD *)&v111[6];
          if ( (v29 & 4) != 0 )
          {
            v55 = *(_QWORD *)(a4 + 24);
LABEL_187:
            v125 = v55;
          }
LABEL_36:
          v120 = *(_QWORD *)(a4 + 40);
          v134 = *(_QWORD *)(a4 + 448);
          v30 = v111[2];
          if ( v13 < v120 )
            v30 = 1;
          v111[2] = v30;
          if ( (v29 & 4) == 0 )
          {
LABEL_39:
            if ( v13 >= v120 )
            {
LABEL_40:
              if ( *(_BYTE *)(a4 + 444) && v13 < *(_QWORD *)(a4 + 448) )
                *(_QWORD *)(a4 + 448) = v13;
              v31 = *(_DWORD *)(a4 + 184);
              if ( (v31 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
                goto LABEL_42;
              v82 = *(_QWORD *)(a4 + 448);
              if ( v13 < v82 )
                v82 = v13;
              if ( v82 <= *(_QWORD *)(a4 + 40) )
                goto LABEL_42;
              if ( (v31 & 0x200) != 0 )
              {
                v31 = *(_DWORD *)(a4 + 184);
                v13 = *(_QWORD *)&v111[6];
              }
              if ( (v31 & 0x20000) != 0 )
              {
                v83 = *(_QWORD *)(a4 + 448);
                if ( v83 < v82 )
                {
                  if ( (v31 & 0x200) == 0 )
                    goto LABEL_317;
                  goto LABEL_316;
                }
                if ( *(_QWORD *)(a4 + 40) > v82 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
                  {
                    if ( v82 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v84 = (v82 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v84 < v83 )
                      {
                        if ( (v31 & 0x200) != 0 )
                          v13 = *(_QWORD *)&v111[6];
                        *(_QWORD *)(a4 + 448) = v84;
                      }
                      goto LABEL_318;
                    }
                    if ( (v31 & 0x200) == 0 || v83 == 0x7FFFFFFFFFFFFFFFLL )
                      goto LABEL_317;
                  }
                  else if ( (v31 & 0x200) == 0 || v83 == v82 )
                  {
                    goto LABEL_317;
                  }
LABEL_316:
                  v13 = *(_QWORD *)&v111[6];
LABEL_317:
                  *(_QWORD *)(a4 + 448) = v82;
                }
              }
LABEL_318:
              *(_QWORD *)(a4 + 40) = v82;
LABEL_42:
              *(_QWORD *)(a4 + 32) = v13;
              v32 = *(unsigned int *)(a4 + 184);
              if ( (v32 & 0x20000) != 0 )
              {
                if ( v109 )
                {
                  if ( v111[2] )
                  {
                    if ( v134 > v13 )
                    {
                      v127 = v11;
                      v85 = *(int *)(*(_QWORD *)(a4 + 176) + 484LL) & (v13
                                                                     + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL));
                      v86 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      v128 = (PMDL)v11;
                      if ( v86 < v85 )
                      {
                        *(_QWORD *)(a4 + 448) = v85;
                        v127 = v86;
                        v87 = v85 - v86;
                        v88 = NtfsBuildZeroMdl(v32, v87);
                        v90 = v88;
                        v128 = v88;
                        if ( !v88 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999427LL);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999427LL);
                        }
                        if ( v88->ByteCount < v87 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999439LL);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999439LL);
                        }
                        if ( (v88->MdlFlags & 5) != 0 )
                          MappedSystemVa = v88->MappedSystemVa;
                        else
                          MappedSystemVa = MmMapLockedPagesSpecifyCache(v88, 0, MmCached, 0LL, v11, 0x40000010u);
                        v135 = MappedSystemVa;
                        if ( !MappedSystemVa )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999446LL);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999446LL);
                        }
                        LOBYTE(v89) = 1;
                        if ( !(unsigned __int8)CcCopyWriteEx(
                                                 Object,
                                                 &v127,
                                                 v87,
                                                 v89,
                                                 MappedSystemVa,
                                                 *(_QWORD *)(*(_QWORD *)v119 + 152LL)) )
                          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 999458LL);
                        if ( (v90->MdlFlags & 5) == 1 )
                          MmUnmapLockedPages(v90->MappedSystemVa, v90);
                        IoFreeMdl(v90);
                      }
                    }
                  }
                }
              }
              v33 = *(_DWORD *)(v9 + 4) >> 2;
              LOBYTE(v33) = (*(_DWORD *)(v9 + 4) & 4) != 0;
              NtfsWriteFileSizes(a1, a4, 0, v33, 1, 1);
              goto LABEL_44;
            }
            v120 = v13;
            v51 = *(_DWORD *)(a4 + 184);
            if ( (v51 & 0x200) != 0 )
            {
              v51 = *(_DWORD *)(a4 + 184);
              v13 = *(_QWORD *)&v111[6];
            }
            if ( (v51 & 0x20000) == 0 )
            {
LABEL_98:
              *(_QWORD *)(a4 + 40) = v13;
              goto LABEL_40;
            }
            v80 = *(_QWORD *)(a4 + 448);
            if ( v80 >= v13 )
            {
              if ( *(_QWORD *)(a4 + 40) <= v13 )
                goto LABEL_98;
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
              {
                if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v81 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v81 < v80 )
                  {
                    if ( (v51 & 0x200) != 0 )
                      v13 = *(_QWORD *)&v111[6];
                    *(_QWORD *)(a4 + 448) = v81;
                  }
                  goto LABEL_98;
                }
                if ( (v51 & 0x200) == 0 || v80 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_293;
              }
              else if ( (v51 & 0x200) == 0 || v80 == v13 )
              {
                goto LABEL_293;
              }
            }
            else if ( (v51 & 0x200) == 0 )
            {
              goto LABEL_293;
            }
            v13 = *(_QWORD *)&v111[6];
LABEL_293:
            *(_QWORD *)(a4 + 448) = v13;
            goto LABEL_98;
          }
          v53 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 488LL);
          v120 = v13;
          v54 = *(_DWORD *)(a4 + 184);
          if ( (v54 & 0x200) != 0 )
          {
            v54 = *(_DWORD *)(a4 + 184);
            v13 = *(_QWORD *)&v111[6];
          }
          if ( (v54 & 0x20000) == 0 )
          {
LABEL_112:
            *(_QWORD *)(a4 + 40) = v13;
            NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v53, (_QWORD *)v11);
            NtfsPrepareForCriticalIo(
              a1,
              *(_QWORD *)v119,
              a4,
              0LL,
              *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL),
              3,
              v103,
              v104);
            goto LABEL_39;
          }
          v78 = *(_QWORD *)(a4 + 448);
          if ( v78 >= v13 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v13 )
              goto LABEL_112;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
            {
              if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v79 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v79 < v78 )
                {
                  if ( (v54 & 0x200) != 0 )
                    v13 = *(_QWORD *)&v111[6];
                  *(_QWORD *)(a4 + 448) = v79;
                }
                goto LABEL_112;
              }
              if ( (v54 & 0x200) == 0 || v78 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_276;
            }
            else if ( (v54 & 0x200) == 0 || v78 == v13 )
            {
              goto LABEL_276;
            }
          }
          else if ( (v54 & 0x200) == 0 )
          {
            goto LABEL_276;
          }
          v13 = *(_QWORD *)&v111[6];
LABEL_276:
          *(_QWORD *)(a4 + 448) = v13;
          goto LABEL_112;
        }
LABEL_222:
        v68 = NtfsTagFileForStorageNotification(a1, v119[0], a4, v121, (__int64)v111);
        v116 = v68;
        if ( v111[0] )
          v111[1] = 1;
        if ( v68 < 0 )
        {
          v69 = v116;
          if ( NtfsStatusDebugFlags
            && v116 < 0xFFFFFFED
            && v116 != -1073741802
            && v116 + 2147483643 > 1
            && v116 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v116, 999222LL);
          }
          NtfsRaiseStatusInternal(a1, v69, 0, 0, 999222LL);
        }
        goto LABEL_180;
      }
      memset(v138, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)(a4 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v138)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998992, v20, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3E50LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 998992LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 998992LL);
      }
      v21 = *(_QWORD *)(a4 + 32);
      if ( (__int64)(((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(*(_QWORD *)&v138[2] + 24LL) - v21) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 360LL) )
      {
        NtfsConvertToNonresident(a1, v9, *(__int64 *)v138, 1, v138);
LABEL_172:
        if ( *(_QWORD *)&v138[4] )
        {
          CcUnpinData(*(PVOID *)&v138[4]);
          *(_QWORD *)&v138[4] = 0LL;
        }
        v61 = *(void **)&v138[10];
        if ( !*(_QWORD *)&v138[10] )
          goto LABEL_175;
        goto LABEL_191;
      }
      if ( (unsigned int)v13 <= (unsigned int)v21 )
        v22 = (unsigned int)v13;
      else
        v22 = *(unsigned int *)(a4 + 40);
      LOBYTE(v105) = 0;
      LOBYTE(v104) = v109 == 0;
      LOBYTE(v103) = 0;
      LOBYTE(Priority[0]) = 1;
      NtfsChangeAttributeValue(a1, v9, v22, 0LL, v13 - v22, Priority[0], v103, v104, v105, v138);
      v23 = *(_DWORD *)(a4 + 184);
      if ( (v23 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
        goto LABEL_24;
      v56 = *(_QWORD *)(a4 + 448);
      if ( v13 < v56 )
        v56 = v13;
      if ( v56 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_24:
        *(_QWORD *)(a4 + 32) = v13;
        v24 = *(_DWORD *)(a4 + 184);
        if ( (v24 & 8) == 0 )
        {
LABEL_30:
          v10 = 0;
          v112 = 0;
          goto LABEL_172;
        }
        v25 = ((_DWORD)v13 + 7) & 0xFFFFFFF8;
        v26 = *(_DWORD *)(a4 + 184);
        if ( (v24 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v25 && *(_QWORD *)(a4 + 448) > v25 )
        {
          if ( (v24 & 0x200) != 0 )
          {
            v26 = *(_DWORD *)(a4 + 184);
            v13 = *(_QWORD *)&v111[6];
          }
          *(_QWORD *)(a4 + 448) = v25;
        }
        *(_QWORD *)(a4 + 24) = v25;
        if ( (v26 & 0x200) != 0 )
        {
          v26 = *(_DWORD *)(a4 + 184);
          v13 = *(_QWORD *)&v111[6];
        }
        if ( (v26 & 0x20000) == 0 )
        {
LABEL_29:
          *(_QWORD *)(a4 + 40) = v13;
          *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
          goto LABEL_30;
        }
        v59 = *(_QWORD *)(a4 + 448);
        if ( v59 >= v13 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v13 )
            goto LABEL_29;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v60 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v60 < v59 )
              {
                if ( (v26 & 0x200) != 0 )
                  v13 = *(_QWORD *)&v111[6];
                *(_QWORD *)(a4 + 448) = v60;
              }
              goto LABEL_29;
            }
            if ( (v26 & 0x200) == 0 || v59 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_171;
          }
          else if ( (v26 & 0x200) == 0 || v59 == v13 )
          {
            goto LABEL_171;
          }
        }
        else if ( (v26 & 0x200) == 0 )
        {
          goto LABEL_171;
        }
        v13 = *(_QWORD *)&v111[6];
LABEL_171:
        *(_QWORD *)(a4 + 448) = v13;
        goto LABEL_29;
      }
      if ( (v23 & 0x200) != 0 )
      {
        v23 = *(_DWORD *)(a4 + 184);
        v13 = *(_QWORD *)&v111[6];
      }
      if ( (v23 & 0x20000) != 0 )
      {
        v57 = *(_QWORD *)(a4 + 448);
        if ( v57 < v56 )
        {
          if ( (v23 & 0x200) == 0 )
            goto LABEL_148;
          goto LABEL_147;
        }
        if ( *(_QWORD *)(a4 + 40) > v56 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( v56 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v23 & 0x200) != 0 && v57 != 0x7FFFFFFFFFFFFFFFLL )
                v13 = *(_QWORD *)&v111[6];
              *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v58 = (v56 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v58 < v57 )
              {
                if ( (v23 & 0x200) != 0 )
                  v13 = *(_QWORD *)&v111[6];
                *(_QWORD *)(a4 + 448) = v58;
              }
            }
            goto LABEL_149;
          }
          if ( (v23 & 0x200) == 0 || v57 == v56 )
            goto LABEL_148;
LABEL_147:
          v13 = *(_QWORD *)&v111[6];
LABEL_148:
          *(_QWORD *)(a4 + 448) = v56;
        }
      }
LABEL_149:
      *(_QWORD *)(a4 + 40) = v56;
      goto LABEL_24;
    }
LABEL_12:
    v11 = 0LL;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
  {
    v141 = 0LL;
    v142 = 0LL;
    v120 = v13;
    v64 = *(_QWORD *)(a4 + 32);
    *(_QWORD *)&v111[6] = v64;
    v65 = *(_QWORD *)(a4 + 40);
    if ( v65 < v64 && v13 > v65 )
    {
      v13 = *(_QWORD *)(a4 + 40);
      v120 = v13;
    }
    *(_QWORD *)&v141 = v16;
    *((_QWORD *)&v141 + 1) = v64;
    v142 = v13;
    LOBYTE(v15) = 1;
    NtfsWriteFileSizes(a1, a4, (unsigned int)&v141, v15, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
    if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v9, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 192) )
      NtfsUpdateFileDupInfo((_SLIST_ENTRY *)a1, v9, (_QWORD *)a5);
  }
  v45 = 2;
  v44 = 1;
  if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_81:
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    v52 = *(_DWORD *)(a1 + 4);
    if ( (v52 & 0x10000000) == 0 )
      v44 = 0;
    if ( (v52 & 0x40000000) == 0 )
      v45 = 0;
    v108 = v45 | v44;
    v107 = v117;
    v106 = v123;
    v105 = v126;
    v104 = *(_QWORD *)(a4 + 32);
    v103 = v136;
    *(_QWORD *)Priority = v137;
    v47 = v118;
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 176),
      v130,
      MEMORY[0xFFFFF78000000014],
      v129,
      v118,
      v137,
      v136,
      v104,
      v126,
      v123,
      v117,
      v45 | v44);
  }
  else
  {
    v47 = v118;
  }
  if ( v114 )
  {
    if ( v47 > *(__int64 *)&v111[6] )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x4646744Eu);
    if ( PoolWithTag )
    {
      v48 = Object;
      ObfReferenceObject(Object);
      *PoolWithTag = v48;
      PoolWithTag[1] = v47;
      NtfsPostSpecial(0, *(_QWORD *)(a4 + 176), (unsigned int)NtfsPagingFileExtendWorker, (_DWORD)PoolWithTag, 27);
    }
  }
  if ( v111[1] )
    NtfsRollBackPageFileSize(a1, a4, v121);
  if ( !v110 || (*(_DWORD *)(a4 + 184) & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
  return 0LL;
}
