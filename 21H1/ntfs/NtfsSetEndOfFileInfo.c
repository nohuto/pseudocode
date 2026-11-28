/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C010EDD0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005970 (NtfsFindRollbackStructByType.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0005DE0 (NtfsUpdateScbFromFileObject.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0013FCC (NtfsUpdateFileDupInfo.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsBuildZeroMdl @ 0x1C001C3D4 (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C001D150 (NtfsSetBothCacheSizes.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C00296B4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0033C42 (_local_unwind_0.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0056444 (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C00D2514 (NtfsAddSparseAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EF200 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01554A8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FEAC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0160264 (NtfsPrepareForCriticalIo.c)
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F53C8 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C0223D20 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C025D69C (TxfSetAttrSize.c)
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
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rax
  bool v66; // al
  int v67; // eax
  int v68; // ebx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  signed __int64 v73; // r8
  signed __int64 v74; // rdx
  signed __int64 v75; // r8
  signed __int64 v76; // rdx
  __int64 v77; // rdx
  signed __int64 v78; // r9
  signed __int64 v79; // r8
  signed __int64 v80; // r12
  signed __int64 v81; // rdi
  ULONG v82; // r12d
  PMDL v83; // rax
  __int64 v84; // r9
  PMDL v85; // rdi
  PVOID MappedSystemVa; // rcx
  _QWORD *v87; // r12
  __int64 v88; // rcx
  _QWORD *v89; // rax
  __int64 v90; // rax
  unsigned int v91; // ecx
  __int64 v92; // rcx
  _QWORD *v93; // rax
  __int64 v95; // [rsp+0h] [rbp-1F8h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-1D8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-1D0h]
  __int64 v98; // [rsp+30h] [rbp-1C8h]
  __int64 v99; // [rsp+38h] [rbp-1C0h]
  __int64 v100; // [rsp+40h] [rbp-1B8h]
  __int64 v101; // [rsp+48h] [rbp-1B0h]
  int v102; // [rsp+50h] [rbp-1A8h]
  int v103; // [rsp+58h] [rbp-1A0h]
  char v104; // [rsp+60h] [rbp-198h]
  char v105; // [rsp+61h] [rbp-197h]
  _BYTE v106[14]; // [rsp+62h] [rbp-196h] BYREF
  char v107; // [rsp+70h] [rbp-188h]
  char v108; // [rsp+71h] [rbp-187h]
  char v109; // [rsp+72h] [rbp-186h]
  PVOID Object; // [rsp+78h] [rbp-180h]
  unsigned int v111; // [rsp+80h] [rbp-178h]
  int v112; // [rsp+84h] [rbp-174h]
  __int64 v113; // [rsp+88h] [rbp-170h]
  int v114[2]; // [rsp+90h] [rbp-168h]
  __int64 v115; // [rsp+98h] [rbp-160h]
  __int64 v116; // [rsp+A0h] [rbp-158h]
  __int64 *v117; // [rsp+A8h] [rbp-150h]
  __int64 v118; // [rsp+B0h] [rbp-148h]
  signed __int64 v119; // [rsp+B8h] [rbp-140h]
  __int64 v120; // [rsp+C0h] [rbp-138h]
  __int64 v121; // [rsp+C8h] [rbp-130h]
  signed __int64 v122; // [rsp+D0h] [rbp-128h] BYREF
  PMDL v123; // [rsp+D8h] [rbp-120h]
  __int64 v124; // [rsp+E0h] [rbp-118h]
  __int64 v125; // [rsp+E8h] [rbp-110h]
  __int64 v126; // [rsp+F0h] [rbp-108h]
  __int64 v127; // [rsp+F8h] [rbp-100h]
  __int64 v128; // [rsp+100h] [rbp-F8h]
  __int64 v129; // [rsp+108h] [rbp-F0h]
  PVOID v130; // [rsp+110h] [rbp-E8h]
  __int64 v131; // [rsp+118h] [rbp-E0h]
  __int64 v132; // [rsp+120h] [rbp-D8h]
  int v133[24]; // [rsp+130h] [rbp-C8h] BYREF
  __int64 v134; // [rsp+190h] [rbp-68h]
  __int64 v135; // [rsp+198h] [rbp-60h]
  __int128 v136; // [rsp+1A0h] [rbp-58h] BYREF
  __int64 v137; // [rsp+1B0h] [rbp-48h]

  v117 = &v95;
  *(_QWORD *)v114 = a3;
  Object = a2;
  v126 = a1;
  v127 = a4;
  v9 = *(_QWORD *)(a4 + 168);
  v10 = 1;
  v107 = 1;
  v108 = 0;
  v104 = 0;
  v121 = 0LL;
  v118 = 0LL;
  v112 = 0;
  *(_DWORD *)v106 = 0;
  v120 = 0LL;
  v116 = 0LL;
  v105 = 0;
  v109 = 0;
  v113 = 0LL;
  v124 = 0LL;
  v11 = *(_QWORD *)(a3 + 184);
  v125 = *(_QWORD *)(v11 - 64);
  if ( v125 == -1 )
  {
    v125 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v11 - 64) = MEMORY[0xFFFFF78000000014];
    v11 = *(_QWORD *)(a3 + 184);
    v10 = v107;
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v12 = *(_QWORD *)(a3 + 24);
  v134 = v12;
  v13 = *(_QWORD *)v12;
  *(_QWORD *)&v106[6] = v13;
  v14 = *(_QWORD *)(a4 + 32);
  v132 = v14;
  v131 = v13;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    if ( *(_DWORD *)(v11 + 8) >= 0x20u )
    {
      v121 = *(_QWORD *)(v12 + 8);
      v118 = *(_QWORD *)(v12 + 16);
      v112 = *(_DWORD *)(v12 + 24);
    }
    if ( (v112 & 2) != 0 && v13 < v14 )
    {
      local_unwind_0();
      goto LABEL_220;
    }
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
LABEL_220:
    local_unwind_0();
    goto LABEL_221;
  }
  NtfsSnapshotScb(a1, a4);
  v16 = *(_QWORD *)(a4 + 24);
  v116 = v16;
  v135 = *(_QWORD *)(*(_QWORD *)v114 + 184LL);
  if ( !*(_BYTE *)(v135 + 33) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    if ( v13 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 998926LL);
      local_unwind_0();
    }
    else if ( !*(_QWORD *)(a1 + 392) )
    {
      goto LABEL_12;
    }
    v70 = *(_QWORD *)(a4 + 32);
    if ( v13 != v70 && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v13 )
      {
        v11 = 0LL;
        LOBYTE(v15) = 1;
        v111 = TxfSetAttrSize(a1, a4, (_DWORD)Object, v15, v13, v13 < v70);
        if ( v111 )
          local_unwind_0();
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
        v11 = 0LL;
      }
      if ( v13 == *(_QWORD *)(a4 + 32) )
      {
        v106[3] = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
      }
LABEL_13:
      v17 = *(_QWORD *)(a4 + 32);
      if ( v17 == v13 && !v106[3] )
      {
        v34 = Object;
LABEL_45:
        v119 = v11;
        if ( !a5 || (*(_BYTE *)(a5 + 4) & 0x70) == 0x70 )
        {
          NtfsUpdateFileTimestampsFromNonpagedFcb(v9, 0LL);
        }
        else
        {
          v35 = MEMORY[0xFFFFF78000000014];
          v119 = MEMORY[0xFFFFF78000000014];
          v36 = *(_WORD *)(*(_QWORD *)(v9 + 104) + 4LL);
          if ( (v36 & 7) != 0 )
          {
            _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v9 + 104) + 4LL), 0xFFF8u);
            v35 = v119;
            if ( (v36 & 2) != 0 )
              *(_QWORD *)(v9 + 136) = v119;
            if ( (v36 & 4) != 0 )
              *(_QWORD *)(v9 + 144) = v35;
            if ( (v36 & 1) != 0 && ((dword_1C0096754 & 1) == 0 || (v36 & 6) != 0 || (*(_BYTE *)(v9 + 4) & 0x10) != 0) )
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
            && ((dword_1C0096754 & 1) == 0 || (v37 & 0x30) != 0x30 || (v36 & 6) != 0 || (*(_BYTE *)(v9 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v9 + 192) = v35;
          }
        }
        v34[20] |= 0x1000u;
        v38 = a6;
        NtfsUpdateScbFromFileObject((__int64)v34, a4, a6);
        if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
          NtfsUpdateStandardInformation(a1, v9, 0LL);
        if ( (v108 || v106[3]) && (*(_DWORD *)(a4 + 184) & 4) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        v39 = *(_QWORD *)(a1 + 96);
        v40 = *(_DWORD *)(a1 + 12);
        if ( (v40 & 0x80000) == 0 )
        {
          if ( *(_QWORD *)(a1 + 248) )
          {
            NtfsWriteUsnJournalChanges(a1);
            v40 = *(_DWORD *)(a1 + 12);
          }
          if ( (v40 & 4) != 0 )
            NtfsUpdateStandardInformationForExclusiveFcbs(a1);
          NtfsCommitCurrentTransaction(a1);
          while ( 1 )
          {
            v41 = *(_QWORD **)(a1 + 160);
            if ( v41 == (_QWORD *)(a1 + 160) )
              break;
            v87 = v41 - 2;
            NtfsAcquireExclusiveScbEx(a1, v41[2], 4);
            v88 = *(v41 - 2);
            v89 = (_QWORD *)*(v41 - 1);
            if ( *(_QWORD **)(*v87 + 8LL) != v87 || (_QWORD *)*v89 != v87 )
              goto LABEL_362;
            *v89 = v88;
            *(_QWORD *)(v88 + 8) = v89;
            v90 = v87[4];
            v91 = *(_DWORD *)(v90 + 604);
            if ( *(_DWORD *)(v90 + 600) > v91 )
            {
              *(_DWORD *)(v90 + 600) = v91;
              v90 = v87[4];
            }
            *(_DWORD *)(v90 + 604) = -1;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v87[4] + 168LL), 0);
            v92 = *v41;
            v93 = (_QWORD *)v41[1];
            if ( *(_QWORD **)(*v41 + 8LL) != v41 || (_QWORD *)*v93 != v41 )
LABEL_362:
              __fastfail(3u);
            *v93 = v92;
            *(_QWORD *)(v92 + 8) = v93;
            if ( *((_DWORD *)v87 + 10) == 32 )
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
          NtfsTagFileForStorageNotification(a1, v114[0], a4, v120, (__int64)v106);
          if ( v106[0] )
            v106[1] = 0;
        }
        if ( v104 )
          NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)Object, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
        if ( v38 )
          NtfsUpdateFileDupInfo(a1, v9, (_QWORD *)a5);
        if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
        {
          NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
          v105 = 0;
        }
        v44 = 1;
        v45 = 2;
        goto LABEL_81;
      }
      v108 = 1;
      if ( v13 < v17 )
      {
        v111 = NtfsPrepareToShrinkFileSize(a1, Object, a4, v13);
        if ( v111 )
        {
          local_unwind_0();
LABEL_190:
          CcUnpinData(v61);
          *(_QWORD *)&v133[10] = 0LL;
LABEL_175:
          if ( *(_QWORD *)&v133[18] )
          {
            CcUnpinData(*(PVOID *)&v133[18]);
            *(_QWORD *)&v133[18] = 0LL;
          }
          goto LABEL_177;
        }
      }
      v18 = *(_QWORD *)(a4 + 32);
      v98 = 0LL;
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
      NtfsPostUsnChangeWithOverrideOption(a1, a4, v19, 0, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v98);
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v65 = *((_QWORD *)Object + 5);
        v66 = v65 && *(_QWORD *)(v65 + 8);
        v104 = v66;
        if ( !v66 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(*(_QWORD *)v114 + 16LL) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
          v104 = 1;
          v105 = 1;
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
            v128 = v13;
            if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
            {
              v28 = *(_DWORD *)(a4 + 436);
              if ( v28 )
              {
                v27 = -v28 & (unsigned __int64)(v13 + v28 - 1);
                v128 = v27;
              }
            }
            NtfsAddAllocation(
              a1,
              (v27 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) - v62) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
              0,
              0LL);
            v29 = *(_DWORD *)(v9 + 4);
            if ( (v29 & 4) == 0 )
              goto LABEL_36;
            if ( (v112 & 1) != 0 && v27 < v118 )
            {
              v71 = v13 - v121;
              v124 = v13 - v121;
              if ( v13 - v121 < 0x40000000 )
              {
                if ( v71 < 0x20000000 )
                {
                  v113 = v13 - v121;
                }
                else
                {
                  v71 = 3 * v71 / 4;
                  v113 = v71;
                }
              }
              else
              {
                v71 /= 2LL;
                v113 = v71;
              }
              if ( v71 )
              {
                v72 = v13 + v71;
                v113 = v72;
                if ( v72 > v118 )
                  v72 = v118;
                v113 = v72;
                v109 = 1;
              }
            }
          }
          if ( (v29 & 4) == 0 )
            goto LABEL_36;
          v55 = *(_QWORD *)(a4 + 24) - v116;
          goto LABEL_186;
        }
        if ( (*(_DWORD *)(v9 + 4) & 4) == 0 )
        {
LABEL_180:
          if ( *(__int16 *)(a4 + 444) < 0 && v13 < *(_QWORD *)(a4 + 32) )
          {
            v69 = *(_QWORD *)(a4 + 24);
            if ( v13 + *(unsigned int *)(a4 + 436) - 1LL < v69 )
              NtfsDeleteAllocation(a1, (v69 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL)) - 1, 1, 1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0
            && v13 < *(_QWORD *)(a4 + 32)
            && (*(int *)(*(_QWORD *)(a4 + 176) + 484LL) & (v13 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL))) < *(_QWORD *)(a4 + 24) )
          {
            NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
          v29 = *(_DWORD *)(v9 + 4);
          v13 = *(_QWORD *)&v106[6];
          if ( (v29 & 4) != 0 )
          {
            v55 = *(_QWORD *)(a4 + 24);
LABEL_186:
            v120 = v55;
          }
LABEL_36:
          v115 = *(_QWORD *)(a4 + 40);
          v129 = *(_QWORD *)(a4 + 448);
          v30 = v106[2];
          if ( v13 < v115 )
            v30 = 1;
          v106[2] = v30;
          if ( (v29 & 4) == 0 )
          {
LABEL_39:
            if ( v13 >= v115 )
            {
LABEL_40:
              if ( *(_BYTE *)(a4 + 444) && v13 < *(_QWORD *)(a4 + 448) )
                *(_QWORD *)(a4 + 448) = v13;
              v31 = *(_DWORD *)(a4 + 184);
              if ( (v31 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
                goto LABEL_42;
              v77 = *(_QWORD *)(a4 + 448);
              if ( v13 < v77 )
                v77 = v13;
              if ( v77 <= *(_QWORD *)(a4 + 40) )
                goto LABEL_42;
              if ( (v31 & 0x200) != 0 )
              {
                v31 = *(_DWORD *)(a4 + 184);
                v13 = *(_QWORD *)&v106[6];
              }
              if ( (v31 & 0x20000) != 0 )
              {
                v78 = *(_QWORD *)(a4 + 448);
                if ( v78 < v77 )
                {
                  if ( (v31 & 0x200) == 0 )
                    goto LABEL_316;
                  goto LABEL_315;
                }
                if ( *(_QWORD *)(a4 + 40) > v77 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
                  {
                    if ( v77 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v79 = (v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v79 < v78 )
                      {
                        if ( (v31 & 0x200) != 0 )
                          v13 = *(_QWORD *)&v106[6];
                        *(_QWORD *)(a4 + 448) = v79;
                      }
                      goto LABEL_317;
                    }
                    if ( (v31 & 0x200) == 0 || v78 == 0x7FFFFFFFFFFFFFFFLL )
                      goto LABEL_316;
                  }
                  else if ( (v31 & 0x200) == 0 || v78 == v77 )
                  {
                    goto LABEL_316;
                  }
LABEL_315:
                  v13 = *(_QWORD *)&v106[6];
LABEL_316:
                  *(_QWORD *)(a4 + 448) = v77;
                }
              }
LABEL_317:
              *(_QWORD *)(a4 + 40) = v77;
LABEL_42:
              *(_QWORD *)(a4 + 32) = v13;
              v32 = *(unsigned int *)(a4 + 184);
              if ( (v32 & 0x20000) != 0 )
              {
                if ( v104 )
                {
                  if ( v106[2] )
                  {
                    if ( v129 > v13 )
                    {
                      v122 = v11;
                      v80 = *(int *)(*(_QWORD *)(a4 + 176) + 484LL) & (v13
                                                                     + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL));
                      v81 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      v123 = (PMDL)v11;
                      if ( v81 < v80 )
                      {
                        *(_QWORD *)(a4 + 448) = v80;
                        v122 = v81;
                        v82 = v80 - v81;
                        v83 = NtfsBuildZeroMdl(v32, v82);
                        v85 = v83;
                        v123 = v83;
                        if ( !v83 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999547LL);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999547LL);
                        }
                        if ( v83->ByteCount < v82 )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999559LL);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999559LL);
                        }
                        if ( (v83->MdlFlags & 5) != 0 )
                          MappedSystemVa = v83->MappedSystemVa;
                        else
                          MappedSystemVa = MmMapLockedPagesSpecifyCache(v83, 0, MmCached, 0LL, v11, 0x40000010u);
                        v130 = MappedSystemVa;
                        if ( !MappedSystemVa )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999566LL);
                          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999566LL);
                        }
                        LOBYTE(v84) = 1;
                        if ( !(unsigned __int8)CcCopyWriteEx(
                                                 Object,
                                                 &v122,
                                                 v82,
                                                 v84,
                                                 MappedSystemVa,
                                                 *(_QWORD *)(*(_QWORD *)v114 + 152LL)) )
                          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 999578LL);
                        if ( (v85->MdlFlags & 5) == 1 )
                          MmUnmapLockedPages(v85->MappedSystemVa, v85);
                        IoFreeMdl(v85);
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
            v115 = v13;
            v51 = *(_DWORD *)(a4 + 184);
            if ( (v51 & 0x200) != 0 )
            {
              v51 = *(_DWORD *)(a4 + 184);
              v13 = *(_QWORD *)&v106[6];
            }
            if ( (v51 & 0x20000) == 0 )
            {
LABEL_98:
              *(_QWORD *)(a4 + 40) = v13;
              goto LABEL_40;
            }
            v75 = *(_QWORD *)(a4 + 448);
            if ( v75 >= v13 )
            {
              if ( *(_QWORD *)(a4 + 40) <= v13 )
                goto LABEL_98;
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
              {
                if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v76 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v76 < v75 )
                  {
                    if ( (v51 & 0x200) != 0 )
                      v13 = *(_QWORD *)&v106[6];
                    *(_QWORD *)(a4 + 448) = v76;
                  }
                  goto LABEL_98;
                }
                if ( (v51 & 0x200) == 0 || v75 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_292;
              }
              else if ( (v51 & 0x200) == 0 || v75 == v13 )
              {
                goto LABEL_292;
              }
            }
            else if ( (v51 & 0x200) == 0 )
            {
              goto LABEL_292;
            }
            v13 = *(_QWORD *)&v106[6];
LABEL_292:
            *(_QWORD *)(a4 + 448) = v13;
            goto LABEL_98;
          }
          v53 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 488LL);
          v115 = v13;
          v54 = *(_DWORD *)(a4 + 184);
          if ( (v54 & 0x200) != 0 )
          {
            v54 = *(_DWORD *)(a4 + 184);
            v13 = *(_QWORD *)&v106[6];
          }
          if ( (v54 & 0x20000) == 0 )
          {
LABEL_112:
            *(_QWORD *)(a4 + 40) = v13;
            NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v53, (_QWORD *)v11);
            NtfsPrepareForCriticalIo(
              a1,
              *(_QWORD *)v114,
              a4,
              0LL,
              *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL),
              3,
              v98,
              v99);
            goto LABEL_39;
          }
          v73 = *(_QWORD *)(a4 + 448);
          if ( v73 >= v13 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v13 )
              goto LABEL_112;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
            {
              if ( v13 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v74 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v74 < v73 )
                {
                  if ( (v54 & 0x200) != 0 )
                    v13 = *(_QWORD *)&v106[6];
                  *(_QWORD *)(a4 + 448) = v74;
                }
                goto LABEL_112;
              }
              if ( (v54 & 0x200) == 0 || v73 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_275;
            }
            else if ( (v54 & 0x200) == 0 || v73 == v13 )
            {
              goto LABEL_275;
            }
          }
          else if ( (v54 & 0x200) == 0 )
          {
            goto LABEL_275;
          }
          v13 = *(_QWORD *)&v106[6];
LABEL_275:
          *(_QWORD *)(a4 + 448) = v13;
          goto LABEL_112;
        }
LABEL_221:
        v67 = NtfsTagFileForStorageNotification(a1, v114[0], a4, v116, (__int64)v106);
        v111 = v67;
        if ( v106[0] )
          v106[1] = 1;
        if ( v67 < 0 )
        {
          v68 = v111;
          if ( NtfsStatusDebugFlags
            && v111 < 0xFFFFFFED
            && v111 != -1073741802
            && v111 + 2147483643 > 1
            && v111 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v111, 999342LL);
          }
          NtfsRaiseStatusInternal(a1, v68, 0, 0, 999342LL);
        }
        goto LABEL_180;
      }
      memset(v133, 0, 0x58uLL);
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
              (__int64)v133)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 999112, v20, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3EC8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 999112LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 999112LL);
      }
      v21 = *(_QWORD *)(a4 + 32);
      if ( (__int64)(((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(*(_QWORD *)&v133[2] + 24LL) - v21) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 360LL) )
      {
        LOBYTE(v20) = 1;
        NtfsConvertToNonresident(a1, v9, v133[0], v20, v133);
LABEL_172:
        if ( *(_QWORD *)&v133[4] )
        {
          CcUnpinData(*(PVOID *)&v133[4]);
          *(_QWORD *)&v133[4] = 0LL;
        }
        v61 = *(void **)&v133[10];
        if ( !*(_QWORD *)&v133[10] )
          goto LABEL_175;
        goto LABEL_190;
      }
      if ( (unsigned int)v13 <= (unsigned int)v21 )
        v22 = (unsigned int)v13;
      else
        v22 = *(unsigned int *)(a4 + 40);
      LOBYTE(v100) = 0;
      LOBYTE(v99) = v104 == 0;
      LOBYTE(v98) = 0;
      LOBYTE(Priority[0]) = 1;
      NtfsChangeAttributeValue(a1, v9, v22, 0LL, v13 - v22, Priority[0], v98, v99, v100, v133);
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
          v107 = 0;
          goto LABEL_172;
        }
        v25 = ((_DWORD)v13 + 7) & 0xFFFFFFF8;
        v26 = *(_DWORD *)(a4 + 184);
        if ( (v24 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v25 && *(_QWORD *)(a4 + 448) > v25 )
        {
          if ( (v24 & 0x200) != 0 )
          {
            v26 = *(_DWORD *)(a4 + 184);
            v13 = *(_QWORD *)&v106[6];
          }
          *(_QWORD *)(a4 + 448) = v25;
        }
        *(_QWORD *)(a4 + 24) = v25;
        if ( (v26 & 0x200) != 0 )
        {
          v26 = *(_DWORD *)(a4 + 184);
          v13 = *(_QWORD *)&v106[6];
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
                  v13 = *(_QWORD *)&v106[6];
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
        v13 = *(_QWORD *)&v106[6];
LABEL_171:
        *(_QWORD *)(a4 + 448) = v13;
        goto LABEL_29;
      }
      if ( (v23 & 0x200) != 0 )
      {
        v23 = *(_DWORD *)(a4 + 184);
        v13 = *(_QWORD *)&v106[6];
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
                v13 = *(_QWORD *)&v106[6];
              *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v58 = (v56 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v58 < v57 )
              {
                if ( (v23 & 0x200) != 0 )
                  v13 = *(_QWORD *)&v106[6];
                *(_QWORD *)(a4 + 448) = v58;
              }
            }
            goto LABEL_149;
          }
          if ( (v23 & 0x200) == 0 || v57 == v56 )
            goto LABEL_148;
LABEL_147:
          v13 = *(_QWORD *)&v106[6];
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
    v136 = 0LL;
    v137 = 0LL;
    v115 = v13;
    v63 = *(_QWORD *)(a4 + 32);
    *(_QWORD *)&v106[6] = v63;
    v64 = *(_QWORD *)(a4 + 40);
    if ( v64 < v63 && v13 > v64 )
    {
      v13 = *(_QWORD *)(a4 + 40);
      v115 = v13;
    }
    *(_QWORD *)&v136 = v16;
    *((_QWORD *)&v136 + 1) = v63;
    v137 = v13;
    LOBYTE(v15) = 1;
    NtfsWriteFileSizes(a1, a4, (unsigned int)&v136, v15, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
    if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v9, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 192) )
      NtfsUpdateFileDupInfo(a1, v9, (_QWORD *)a5);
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
    v103 = v45 | v44;
    v102 = v112;
    v101 = v118;
    v100 = v121;
    v99 = *(_QWORD *)(a4 + 32);
    v98 = v131;
    *(_QWORD *)Priority = v132;
    v47 = v113;
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 176),
      v125,
      MEMORY[0xFFFFF78000000014],
      v124,
      v113,
      v132,
      v131,
      v99,
      v121,
      v118,
      v112,
      v45 | v44);
  }
  else
  {
    v47 = v113;
  }
  if ( v109 )
  {
    if ( v47 > *(__int64 *)&v106[6] )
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
  if ( v106[1] )
    NtfsRollBackPageFileSize(a1, a4, v116);
  if ( !v105 || (*(_DWORD *)(a4 + 184) & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return 0LL;
}
