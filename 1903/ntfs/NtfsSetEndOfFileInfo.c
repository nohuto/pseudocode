/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00E4CA0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateFileDupInfo @ 0x1C000AF9C (NtfsUpdateFileDupInfo.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsFindRollbackStructByType @ 0x1C00192D0 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001B390 (NtfsUpdateScbFromFileObject.c)
 *     NtfsBuildZeroMdl @ 0x1C001CD08 (NtfsBuildZeroMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002DAA4 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C00516D0 (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C00AEB98 (NtfsAddSparseAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00E2080 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C011B430 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPostSpecial @ 0x1C017A648 (NtfsPostSpecial.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017E668 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017EA08 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01CD9B0 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C01FEAFC (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C0231DEC (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, void *a2, __int64 a3, __int64 a4, _QWORD *a5, char a6)
{
  __int64 v9; // r12
  char v10; // r15
  _QWORD *PoolWithTag; // r13
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdx
  int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rax
  _DWORD *v24; // r10
  _QWORD *v25; // rsi
  __int64 v26; // rcx
  int v27; // r8d
  __int64 v28; // rax
  bool v29; // al
  int v30; // r9d
  __int64 v31; // r8
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rsi
  int v35; // ecx
  signed __int64 v36; // rdx
  signed __int64 v37; // r15
  int v38; // ecx
  int v39; // ecx
  signed __int64 v40; // rdx
  bool v41; // zf
  signed __int64 v42; // rsi
  __int64 v43; // r9
  __int64 v44; // rsi
  int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // rdx
  char v48; // cl
  int v49; // r8d
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rax
  int v53; // eax
  char v54; // cl
  __int64 v55; // rax
  __int64 v56; // r9
  __int64 v57; // rdx
  _FILE_OBJECT *v58; // r15
  __int64 v59; // rcx
  __int64 v60; // r9
  char v61; // al
  LONGLONG v62; // r15
  int v63; // ecx
  signed __int64 v64; // rdx
  bool v65; // zf
  signed __int64 v66; // rsi
  int v67; // ecx
  signed __int64 v68; // rdx
  bool v69; // zf
  signed __int64 v70; // rsi
  int v71; // eax
  __int64 v72; // rsi
  int v73; // ecx
  signed __int64 v74; // rdx
  bool v75; // zf
  signed __int64 v76; // r15
  __int64 v77; // rcx
  signed __int64 v78; // rsi
  signed __int64 v79; // rdi
  ULONG v80; // esi
  PMDL v81; // rax
  __int64 v82; // r9
  struct _MDL *v83; // rdi
  PVOID MappedSystemVa; // rcx
  CSHORT MdlFlags; // ax
  int v86; // r9d
  _QWORD *v87; // r9
  __int64 v88; // rdx
  __int16 v89; // r8
  int v90; // ecx
  __int64 v91; // r15
  int v92; // edx
  _QWORD *v93; // rsi
  _QWORD *v94; // rdi
  __int64 v95; // rcx
  _QWORD *v96; // rax
  __int64 v97; // rax
  unsigned int v98; // ecx
  __int64 v99; // rcx
  _QWORD *v100; // rax
  int v101; // eax
  _QWORD *i; // rsi
  __int64 v103; // rdi
  __int64 v104; // rax
  char v105; // al
  __int64 v106; // rdi
  PVOID v107; // rsi
  int v108; // ebx
  __int64 v109; // [rsp+0h] [rbp-218h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-1F8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-1F0h]
  __int64 v112; // [rsp+30h] [rbp-1E8h]
  __int64 v113; // [rsp+38h] [rbp-1E0h]
  __int64 v114; // [rsp+40h] [rbp-1D8h]
  char v115; // [rsp+60h] [rbp-1B8h]
  __int64 v116; // [rsp+68h] [rbp-1B0h]
  char v117; // [rsp+70h] [rbp-1A8h]
  char v118; // [rsp+71h] [rbp-1A7h]
  char v119; // [rsp+72h] [rbp-1A6h] BYREF
  char v120; // [rsp+73h] [rbp-1A5h]
  char v121; // [rsp+74h] [rbp-1A4h]
  char v122; // [rsp+75h] [rbp-1A3h]
  char v123; // [rsp+76h] [rbp-1A2h]
  char v124; // [rsp+77h] [rbp-1A1h]
  PVOID Object; // [rsp+78h] [rbp-1A0h]
  unsigned int v126; // [rsp+80h] [rbp-198h]
  int v127[2]; // [rsp+88h] [rbp-190h]
  int v128; // [rsp+90h] [rbp-188h]
  __int64 v129; // [rsp+98h] [rbp-180h]
  __int64 v130; // [rsp+A0h] [rbp-178h]
  __int64 v131; // [rsp+A8h] [rbp-170h]
  __int64 v132; // [rsp+B0h] [rbp-168h]
  __int64 *v133; // [rsp+B8h] [rbp-160h]
  _QWORD *v134; // [rsp+C0h] [rbp-158h]
  __int64 v135; // [rsp+C8h] [rbp-150h]
  __int64 v136; // [rsp+D0h] [rbp-148h]
  __int64 v137; // [rsp+D8h] [rbp-140h]
  signed __int64 v138; // [rsp+E0h] [rbp-138h] BYREF
  __int64 v139; // [rsp+E8h] [rbp-130h]
  __int64 v140; // [rsp+F0h] [rbp-128h]
  __int64 v141; // [rsp+F8h] [rbp-120h]
  __int64 v142; // [rsp+100h] [rbp-118h]
  __int64 v143; // [rsp+108h] [rbp-110h]
  BOOL v144; // [rsp+110h] [rbp-108h]
  __int64 v145; // [rsp+118h] [rbp-100h]
  __int64 v146; // [rsp+120h] [rbp-F8h]
  PVOID v147; // [rsp+128h] [rbp-F0h]
  PMDL v148; // [rsp+130h] [rbp-E8h]
  __int64 v149; // [rsp+138h] [rbp-E0h]
  __int64 v150; // [rsp+140h] [rbp-D8h]
  int v151[24]; // [rsp+150h] [rbp-C8h] BYREF
  __int64 v152; // [rsp+1B0h] [rbp-68h]
  __int64 v153; // [rsp+1B8h] [rbp-60h]
  __int64 v154; // [rsp+1C0h] [rbp-58h] BYREF
  __int64 v155; // [rsp+1C8h] [rbp-50h]
  __int64 v156; // [rsp+1D0h] [rbp-48h]

  v133 = &v109;
  v130 = a3;
  Object = a2;
  v134 = a5;
  v142 = a1;
  v143 = a4;
  v9 = *(_QWORD *)(a4 + 168);
  *(_QWORD *)v127 = v9;
  v10 = 1;
  v122 = 1;
  v123 = 0;
  v117 = 0;
  v121 = 0;
  v120 = 0;
  PoolWithTag = 0LL;
  v137 = 0LL;
  v135 = 0LL;
  v128 = 0;
  v119 = 0;
  v115 = 0;
  v136 = 0LL;
  v118 = 0;
  v124 = 0;
  v129 = 0LL;
  v140 = 0LL;
  v12 = *(_QWORD *)(a3 + 184);
  v141 = *(_QWORD *)(v12 - 64);
  if ( v141 == -1 )
  {
    v141 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v12 - 64) = MEMORY[0xFFFFF78000000014];
    v12 = *(_QWORD *)(a3 + 184);
    v10 = v122;
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v13 = *(_QWORD *)(a3 + 24);
  v152 = v13;
  v14 = *(_QWORD *)v13;
  v116 = v14;
  v15 = *(_QWORD *)(a4 + 32);
  v150 = v15;
  v149 = v14;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    if ( *(_DWORD *)(v12 + 8) >= 0x20u )
    {
      v137 = *(_QWORD *)(v13 + 8);
      v135 = *(_QWORD *)(v13 + 16);
      v128 = *(_DWORD *)(v13 + 24);
    }
    if ( (v128 & 2) != 0 && v14 < v15 )
    {
      local_unwind_0();
      return 0LL;
    }
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
    local_unwind_0();
    return 0LL;
  }
  NtfsSnapshotScb(a1, a4);
  v18 = *(_QWORD *)(a4 + 24);
  v132 = v18;
  v19 = v130;
  v153 = *(_QWORD *)(v130 + 184);
  if ( !*(_BYTE *)(v153 + 33) )
  {
    if ( v134 )
      *(_DWORD *)(a1 + 264) = *((_DWORD *)v134 + 25);
    if ( v14 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 998464LL);
      local_unwind_0();
      return 3221225485LL;
    }
    if ( *(_QWORD *)(a1 + 392) && v14 != *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v14 )
      {
        LOBYTE(v17) = 1;
        v126 = TxfSetAttrSize(a1, a4, (_DWORD)Object, v17, v14, v14 < *(_QWORD *)(a4 + 32));
        if ( v126 )
          goto LABEL_47;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v14 == *(_QWORD *)(a4 + 32) )
      {
        v121 = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
      }
    }
    v23 = *(_QWORD *)(a4 + 32);
    if ( v23 == v14 && !v121 )
    {
      v22 = *(_QWORD *)v127;
      v24 = Object;
      goto LABEL_292;
    }
    v123 = 1;
    v25 = Object;
    if ( v14 >= v23 || (v126 = NtfsPrepareToShrinkFileSize(a1, (__int64)Object, a4, v14)) == 0 )
    {
      v26 = *(_QWORD *)(a4 + 32);
      v112 = 0LL;
      if ( v14 <= v26 )
      {
        *(_QWORD *)Priority = v26 - v14;
        *(_QWORD *)BugCheckOnFailure = v14;
        v27 = 4;
      }
      else
      {
        *(_QWORD *)Priority = v14 - v26;
        *(_QWORD *)BugCheckOnFailure = v26;
        v27 = 2;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a4, v27, 0, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v112);
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v28 = v25[5];
        v29 = v28 && *(_QWORD *)(v28 + 8);
        v117 = v29;
        v22 = *(_QWORD *)v127;
        if ( !v29 && (*(_DWORD *)(*(_QWORD *)v127 + 4LL) & 4) == 0 && (*(_DWORD *)(v19 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
          v117 = 1;
          v118 = 1;
        }
      }
      else
      {
        v22 = *(_QWORD *)v127;
      }
      if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      {
LABEL_144:
        if ( !v10 )
        {
LABEL_291:
          v24 = Object;
          *((_DWORD *)Object + 20) |= 0x2000u;
LABEL_292:
          v87 = v134;
          if ( !v134 || (*((_BYTE *)v134 + 4) & 0x70) == 0x70 )
          {
            NtfsUpdateFileTimestampsFromNonpagedFcb(v22, 0LL);
          }
          else
          {
            v88 = MEMORY[0xFFFFF78000000014];
            v139 = MEMORY[0xFFFFF78000000014];
            v89 = *(_WORD *)(*(_QWORD *)(v22 + 104) + 4LL);
            if ( (v89 & 7) != 0 )
            {
              _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v22 + 104) + 4LL), 0xFFF8u);
              v88 = v139;
              if ( (v89 & 2) != 0 )
                *(_QWORD *)(v22 + 136) = v139;
              if ( (v89 & 4) != 0 )
                *(_QWORD *)(v22 + 144) = v88;
              if ( (v89 & 1) != 0
                && ((dword_1C008F654 & 1) == 0 || (v89 & 6) != 0 || (*(_DWORD *)(v22 + 4) & 0x10) != 0) )
              {
                *(_QWORD *)(v22 + 192) = v88;
              }
            }
            v90 = *((_DWORD *)v87 + 1);
            if ( (v90 & 0x10) == 0 && (v89 & 2) == 0 )
            {
              *(_QWORD *)(v22 + 136) = v88;
              v90 = *((_DWORD *)v87 + 1);
            }
            if ( (v90 & 0x20) == 0 && (v89 & 4) == 0 )
            {
              *(_QWORD *)(v22 + 144) = v88;
              v90 = *((_DWORD *)v87 + 1);
            }
            if ( (v90 & 0x40) == 0
              && (v89 & 1) == 0
              && ((dword_1C008F654 & 1) == 0
               || (v90 & 0x30) != 0x30
               || (v89 & 6) != 0
               || (*(_DWORD *)(v22 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v22 + 192) = v88;
            }
          }
          v24[20] |= 0x1000u;
          NtfsUpdateScbFromFileObject((__int64)v24, a4, a6);
          if ( (*(_DWORD *)(v22 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v22, 0LL);
          if ( (v123 || v121) && (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
          v91 = *(_QWORD *)(a1 + 96);
          v92 = *(_DWORD *)(a1 + 12);
          if ( (v92 & 0x80000) == 0 )
          {
            if ( *(_QWORD *)(a1 + 248) )
            {
              NtfsWriteUsnJournalChanges(a1);
              v92 = *(_DWORD *)(a1 + 12);
            }
            if ( (v92 & 4) != 0 )
              NtfsUpdateStandardInformationForExclusiveFcbs(a1);
            NtfsCommitCurrentTransaction(a1);
            while ( 1 )
            {
              v93 = *(_QWORD **)(a1 + 160);
              if ( v93 == (_QWORD *)(a1 + 160) )
                break;
              v94 = v93 - 2;
              NtfsAcquireExclusiveScbEx(a1, v93[2], 1);
              v95 = *(v93 - 2);
              v96 = (_QWORD *)*(v93 - 1);
              if ( *(_QWORD **)(*v94 + 8LL) != v94 || (_QWORD *)*v96 != v94 )
                __fastfail(3u);
              *v96 = v95;
              *(_QWORD *)(v95 + 8) = v96;
              v97 = v94[4];
              v98 = *(_DWORD *)(v97 + 604);
              if ( *(_DWORD *)(v97 + 600) > v98 )
              {
                *(_DWORD *)(v97 + 600) = v98;
                v97 = v94[4];
              }
              *(_DWORD *)(v97 + 604) = -1;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v94[4] + 168LL), 0);
              v99 = *v93;
              v100 = (_QWORD *)v93[1];
              if ( *(_QWORD **)(*v93 + 8LL) != v93 || (_QWORD *)*v100 != v93 )
                __fastfail(3u);
              *v100 = v99;
              *(_QWORD *)(v99 + 8) = v100;
              if ( *((_DWORD *)v94 + 10) == 32 )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v93 - 2);
              else
                ExFreePoolWithTag(v93 - 2, 0);
            }
            *(_QWORD *)(a1 + 176) = 0LL;
            if ( !*(_DWORD *)(v91 + 4784) )
            {
              v101 = *(_DWORD *)(a1 + 4);
              if ( (v101 & 0x2000) != 0 )
              {
                *(_DWORD *)(a1 + 4) = v101 & 0xFFFFDFFF;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v91 + 40) + 168LL), 0);
              }
            }
            *(_DWORD *)(a1 + 4) &= ~0x2000u;
            for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                  i;
                  i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
            {
              v103 = i[10];
              if ( v103 )
              {
                i[3] = *(_QWORD *)(v103 + 24);
                v104 = *(_QWORD *)(v103 + 176);
                if ( v103 == *(_QWORD *)(v104 + 48) || v103 == *(_QWORD *)(v104 + 208) )
                {
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v103 + 608), 0LL);
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v103 + 640), 0LL);
                }
                i[4] = *(_QWORD *)(v103 + 32);
                i[5] = *(_QWORD *)(v103 + 40);
                i[6] = *(_QWORD *)(v103 + 448);
                i[7] = *(_QWORD *)(v103 + 456);
                if ( (*(_DWORD *)(*(_QWORD *)(v103 + 168) + 4LL) & 4) != 0 )
                {
                  i[8] = 0x7FFFFFFFFFFFFFFFLL;
                  i[9] = 0LL;
                }
                *((_DWORD *)i + 22) = *(_DWORD *)(v103 + 184) & 0x208;
              }
            }
            v22 = *(_QWORD *)v127;
          }
          if ( (*(_DWORD *)(v22 + 4) & 4) != 0 )
          {
            NtfsTagFileForStorageNotification(a1, v130, a4, 1LL, v136, &v119);
            v105 = v115;
            if ( v119 )
              v105 = 0;
            v115 = v105;
          }
          if ( v117 )
            NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)Object, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
          if ( a6 )
            NtfsUpdateFileDupInfo(a1, v22, v134);
          if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
          {
            NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            v118 = 0;
          }
          goto LABEL_367;
        }
        v43 = *(_QWORD *)(a4 + 24);
        if ( v14 <= v43 )
        {
          if ( (*(_DWORD *)(v22 + 4) & 4) != 0 )
          {
            v53 = NtfsTagFileForStorageNotification(a1, v130, a4, 2LL, v132, &v119);
            v126 = v53;
            v54 = v115;
            if ( v119 )
              v54 = 1;
            v115 = v54;
            if ( v53 < 0 )
            {
              v108 = v126;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v126, 998880LL);
              NtfsRaiseStatusInternal(a1, v108, 0, 0, 998880LL);
            }
          }
          if ( *(__int16 *)(a4 + 444) >= 0 || v14 >= *(_QWORD *)(a4 + 32) )
          {
            v58 = (_FILE_OBJECT *)Object;
          }
          else
          {
            v55 = *(unsigned int *)(a4 + 436);
            v56 = v14 + v55 - 1;
            v57 = *(_QWORD *)(a4 + 24);
            v58 = (_FILE_OBJECT *)Object;
            if ( v56 < v57 )
              NtfsDeleteAllocation(
                a1,
                (_FILE_OBJECT *)Object,
                (struct _CC_FILE_SIZES *)a4,
                (__int64)(-(int)v55 & (unsigned __int64)v56) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
                (v57 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL)) - 1,
                1u,
                1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 && v14 < *(_QWORD *)(a4 + 32) )
          {
            v59 = *(_QWORD *)(a4 + 176);
            v60 = *(int *)(v59 + 484) & (v14 + *(unsigned int *)(v59 + 480));
            if ( v60 < *(_QWORD *)(a4 + 24) )
              NtfsDeleteAllocation(
                a1,
                v58,
                (struct _CC_FILE_SIZES *)a4,
                v60 >> *(_BYTE *)(v59 + 488),
                0x7FFFFFFFFFFFFFFFLL,
                1u,
                1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
          v49 = *(_DWORD *)(v22 + 4);
          v14 = v116;
          if ( (v49 & 4) != 0 )
          {
            v52 = *(_QWORD *)(a4 + 24);
LABEL_182:
            v136 = v52;
          }
        }
        else
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)Object, a4, v43, v14 - v43);
            v49 = *(_DWORD *)(v22 + 4);
LABEL_163:
            if ( (v49 & 4) == 0 )
              goto LABEL_183;
            v52 = *(_QWORD *)(a4 + 24) - v132;
            goto LABEL_182;
          }
          v44 = v14;
          v145 = v14;
          if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
          {
            v45 = *(_DWORD *)(a4 + 436);
            if ( v45 )
            {
              v44 = -v45 & (unsigned __int64)(v14 + v45 - 1);
              v145 = v44;
            }
          }
          v46 = *(_QWORD *)(a4 + 176);
          v47 = *(unsigned int *)(v46 + 480);
          v48 = *(_BYTE *)(v46 + 488);
          Priority[0] = 0;
          NtfsAddAllocation(
            a1,
            (_FILE_OBJECT *)Object,
            a4,
            (v47 + v43) >> v48,
            (v44 + v47 - v43) >> v48,
            *(_QWORD *)Priority,
            0LL);
          v49 = *(_DWORD *)(*(_QWORD *)v127 + 4LL);
          if ( (v49 & 4) != 0 )
          {
            if ( (v128 & 1) != 0 && v44 < v135 )
            {
              v50 = v14 - v137;
              v140 = v14 - v137;
              if ( v14 - v137 < 0x40000000 )
              {
                if ( v50 < 0x20000000 )
                {
                  v129 = v14 - v137;
                }
                else
                {
                  v50 = 3 * v50 / 4;
                  v129 = v50;
                }
              }
              else
              {
                v50 /= 2LL;
                v129 = v50;
              }
              if ( v50 )
              {
                v51 = v14 + v50;
                v129 = v51;
                if ( v51 > v135 )
                  v51 = v135;
                v129 = v51;
                v124 = 1;
              }
            }
            goto LABEL_163;
          }
        }
LABEL_183:
        v131 = *(_QWORD *)(a4 + 40);
        v146 = *(_QWORD *)(a4 + 448);
        v61 = v120;
        if ( v14 < v131 )
          v61 = 1;
        v120 = v61;
        if ( (v49 & 4) == 0 )
        {
LABEL_211:
          if ( v14 >= v131 )
          {
LABEL_237:
            if ( *(_BYTE *)(a4 + 444) && v14 < *(_QWORD *)(a4 + 448) )
              *(_QWORD *)(a4 + 448) = v14;
            v71 = *(_DWORD *)(a4 + 184);
            if ( (v71 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v14 )
              goto LABEL_270;
            v72 = *(_QWORD *)(a4 + 448);
            if ( v14 < v72 )
              v72 = v14;
            if ( v72 <= *(_QWORD *)(a4 + 40) )
              goto LABEL_270;
            if ( (v71 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 999028LL);
              v14 = v116;
            }
            v73 = *(_DWORD *)(a4 + 184);
            if ( (v73 & 0x20000) != 0 )
            {
              v74 = *(_QWORD *)(a4 + 448);
              if ( v74 < v72 )
              {
                v75 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                goto LABEL_264;
              }
              if ( *(_QWORD *)(a4 + 40) > v72 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v72 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v76 = (v72 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v76 < v74 )
                  {
                    if ( (v73 & 0x200) != 0 && v74 != v76 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999028LL);
                      v14 = v116;
                    }
                    *(_QWORD *)(a4 + 448) = v76;
                  }
                  goto LABEL_269;
                }
                if ( (v73 & 0x200) == 0 )
                  goto LABEL_268;
                v75 = v74 == v72;
LABEL_264:
                if ( !v75 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999028LL);
                  v14 = v116;
                }
LABEL_268:
                *(_QWORD *)(a4 + 448) = v72;
              }
            }
LABEL_269:
            *(_QWORD *)(a4 + 40) = v72;
LABEL_270:
            *(_QWORD *)(a4 + 32) = v14;
            v77 = *(unsigned int *)(a4 + 184);
            if ( (v77 & 0x20000) != 0 )
            {
              if ( v117 )
              {
                if ( v120 )
                {
                  if ( v146 > v14 )
                  {
                    v138 = 0LL;
                    v78 = *(int *)(*(_QWORD *)(a4 + 176) + 484LL) & (v14
                                                                   + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL));
                    v79 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v79 < v78 )
                    {
                      if ( (v77 & 0x200) != 0 && *(_QWORD *)(a4 + 448) != v78 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999074LL);
                      *(_QWORD *)(a4 + 448) = v78;
                      v138 = v79;
                      v80 = v78 - v79;
                      v81 = NtfsBuildZeroMdl(v77, v80);
                      v83 = v81;
                      v148 = v81;
                      if ( !v81 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999085LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999085LL);
                      }
                      if ( v81->ByteCount < v80 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999097LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999097LL);
                      }
                      if ( (v81->MdlFlags & 5) != 0 )
                        MappedSystemVa = v81->MappedSystemVa;
                      else
                        MappedSystemVa = MmMapLockedPagesSpecifyCache(v81, 0, MmCached, 0LL, 0, 0x40000010u);
                      v147 = MappedSystemVa;
                      if ( !MappedSystemVa )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999104LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999104LL);
                      }
                      LOBYTE(v82) = 1;
                      if ( !(unsigned __int8)CcCopyWriteEx(
                                               Object,
                                               &v138,
                                               v80,
                                               v82,
                                               MappedSystemVa,
                                               *(_QWORD *)(v130 + 152)) )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 999116LL);
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 999116LL);
                      }
                      MdlFlags = v83->MdlFlags;
                      if ( (MdlFlags & 4) == 0 && (MdlFlags & 1) != 0 )
                        MmUnmapLockedPages(v83->MappedSystemVa, v83);
                      IoFreeMdl(v83);
                    }
                  }
                }
              }
            }
            v22 = *(_QWORD *)v127;
            v86 = *(_DWORD *)(*(_QWORD *)v127 + 4LL) >> 2;
            LOBYTE(v86) = (*(_DWORD *)(*(_QWORD *)v127 + 4LL) & 4) != 0;
            NtfsWriteFileSizes(a1, a4, 0, v86, 1, 1);
            goto LABEL_291;
          }
          v131 = v14;
          if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 999011LL);
            v14 = v116;
          }
          v67 = *(_DWORD *)(a4 + 184);
          if ( (v67 & 0x20000) != 0 )
          {
            v68 = *(_QWORD *)(a4 + 448);
            if ( v68 < v14 )
            {
              v69 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              goto LABEL_231;
            }
            if ( *(_QWORD *)(a4 + 40) > v14 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v70 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v70 < v68 )
                {
                  if ( (v67 & 0x200) != 0 && v68 != v70 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999011LL);
                    v14 = v116;
                  }
                  *(_QWORD *)(a4 + 448) = v70;
                }
                goto LABEL_236;
              }
              if ( (v67 & 0x200) == 0 )
                goto LABEL_235;
              v69 = v68 == v14;
LABEL_231:
              if ( !v69 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999011LL);
                v14 = v116;
              }
LABEL_235:
              *(_QWORD *)(a4 + 448) = v14;
            }
          }
LABEL_236:
          *(_QWORD *)(a4 + 40) = v14;
          goto LABEL_237;
        }
        v62 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 488LL);
        v131 = v14;
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998983LL);
          v14 = v116;
        }
        v63 = *(_DWORD *)(a4 + 184);
        if ( (v63 & 0x20000) != 0 )
        {
          v64 = *(_QWORD *)(a4 + 448);
          if ( v64 < v14 )
          {
            v65 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_205;
          }
          if ( *(_QWORD *)(a4 + 40) > v14 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v66 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v66 < v64 )
              {
                if ( (v63 & 0x200) != 0 && v64 != v66 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998983LL);
                  v14 = v116;
                }
                *(_QWORD *)(a4 + 448) = v66;
              }
              goto LABEL_210;
            }
            if ( (v63 & 0x200) == 0 )
              goto LABEL_209;
            v65 = v64 == v14;
LABEL_205:
            if ( !v65 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998983LL);
              v14 = v116;
            }
LABEL_209:
            *(_QWORD *)(a4 + 448) = v14;
          }
        }
LABEL_210:
        *(_QWORD *)(a4 + 40) = v14;
        NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v62, 0LL);
        NtfsPrepareForCriticalIo(a1, v130, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL), 3);
        goto LABEL_211;
      }
      memset(v151, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 168),
                               (PCUNICODE_STRING)(a4 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v151)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998650, v30, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3CFALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 998650LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 998650LL);
      }
      v31 = *(_QWORD *)(a4 + 32);
      if ( (__int64)(((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(*(_QWORD *)&v151[2] + 24LL) - v31) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 360LL) )
      {
        NtfsConvertToNonresident(a1, v22, *(__int64 *)v151, 1, v151);
LABEL_138:
        if ( *(_QWORD *)&v151[4] )
        {
          CcUnpinData(*(PVOID *)&v151[4]);
          *(_QWORD *)&v151[4] = 0LL;
        }
        if ( *(_QWORD *)&v151[10] )
        {
          CcUnpinData(*(PVOID *)&v151[10]);
          *(_QWORD *)&v151[10] = 0LL;
        }
        if ( *(_QWORD *)&v151[18] )
        {
          CcUnpinData(*(PVOID *)&v151[18]);
          *(_QWORD *)&v151[18] = 0LL;
        }
        goto LABEL_144;
      }
      if ( (unsigned int)v14 <= (unsigned int)v31 )
        v32 = (unsigned int)v14;
      else
        v32 = *(unsigned int *)(a4 + 40);
      v144 = v117 == 0;
      LOBYTE(v114) = 0;
      LOBYTE(v113) = v117 == 0;
      LOBYTE(v112) = 0;
      LOBYTE(Priority[0]) = 1;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        v22,
        v32,
        0LL,
        v14 - v32,
        Priority[0],
        v112,
        v113,
        v114,
        v151);
      v33 = *(_DWORD *)(a4 + 184);
      if ( (v33 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < v14 )
      {
        v34 = *(_QWORD *)(a4 + 448);
        if ( v14 < v34 )
          v34 = v14;
        if ( v34 > *(_QWORD *)(a4 + 40) )
        {
          if ( (v33 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998702LL);
            v14 = v116;
          }
          v35 = *(_DWORD *)(a4 + 184);
          if ( (v35 & 0x20000) == 0 )
            goto LABEL_110;
          v36 = *(_QWORD *)(a4 + 448);
          if ( v36 < v34 )
          {
            if ( (v35 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998702LL);
              goto LABEL_85;
            }
LABEL_86:
            *(_QWORD *)(a4 + 448) = v34;
            *(_QWORD *)(a4 + 40) = v34;
            goto LABEL_111;
          }
          if ( *(_QWORD *)(a4 + 40) > v34 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
            {
              if ( (v35 & 0x200) != 0 && v36 != v34 )
              {
                if ( !NtfsStatusDebugFlags )
                {
LABEL_85:
                  v14 = v116;
                  *(_QWORD *)(a4 + 448) = v34;
                  *(_QWORD *)(a4 + 40) = v34;
                  goto LABEL_111;
                }
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998702LL);
                v14 = v116;
              }
              goto LABEL_86;
            }
            if ( v34 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v35 & 0x200) == 0 || v36 == 0x7FFFFFFFFFFFFFFFLL )
              {
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998702LL);
                v14 = v116;
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v37 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v37 >= v36 )
              {
                *(_QWORD *)(a4 + 40) = v34;
              }
              else if ( (v35 & 0x200) == 0 || v36 == v37 )
              {
                *(_QWORD *)(a4 + 448) = v37;
                *(_QWORD *)(a4 + 40) = v34;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998702LL);
                v14 = v116;
                *(_QWORD *)(a4 + 448) = v37;
                *(_QWORD *)(a4 + 40) = v34;
              }
            }
          }
          else
          {
LABEL_110:
            *(_QWORD *)(a4 + 40) = v34;
          }
        }
      }
LABEL_111:
      *(_QWORD *)(a4 + 32) = v14;
      v38 = *(_DWORD *)(a4 + 184);
      if ( (v38 & 8) == 0 )
      {
LABEL_137:
        v10 = 0;
        v122 = 0;
        v22 = *(_QWORD *)v127;
        goto LABEL_138;
      }
      *(_DWORD *)(a4 + 24) = (v14 + 7) & 0xFFFFFFF8;
      if ( (v38 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998712LL);
        v14 = v116;
      }
      v39 = *(_DWORD *)(a4 + 184);
      if ( (v39 & 0x20000) != 0 )
      {
        v40 = *(_QWORD *)(a4 + 448);
        if ( v40 < v14 )
        {
          v41 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_131;
        }
        if ( *(_QWORD *)(a4 + 40) > v14 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v42 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v42 < v40 )
            {
              if ( (v39 & 0x200) != 0 && v40 != v42 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998712LL);
                v14 = v116;
              }
              *(_QWORD *)(a4 + 448) = v42;
            }
            goto LABEL_136;
          }
          if ( (v39 & 0x200) == 0 )
            goto LABEL_135;
          v41 = v40 == v14;
LABEL_131:
          if ( !v41 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998712LL);
            v14 = v116;
          }
LABEL_135:
          *(_QWORD *)(a4 + 448) = v14;
        }
      }
LABEL_136:
      *(_QWORD *)(a4 + 40) = v14;
      *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
      goto LABEL_137;
    }
LABEL_47:
    local_unwind_0();
    return v126;
  }
  if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
  {
    v154 = 0LL;
    v155 = 0LL;
    v156 = 0LL;
    v131 = v14;
    v20 = *(_QWORD *)(a4 + 32);
    v116 = v20;
    v21 = *(_QWORD *)(a4 + 40);
    if ( v21 < v20 )
    {
      if ( v14 > v21 )
        v14 = *(_QWORD *)(a4 + 40);
      v131 = v14;
    }
    v154 = v18;
    v155 = v20;
    v156 = v14;
    LOBYTE(v17) = 1;
    NtfsWriteFileSizes(a1, a4, (unsigned int)&v154, v17, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
    v22 = *(_QWORD *)v127;
    if ( (*(_DWORD *)(*(_QWORD *)v127 + 4LL) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, *(_QWORD *)v127, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 192) )
      NtfsUpdateFileDupInfo(a1, v22, v134);
  }
  else
  {
    v22 = *(_QWORD *)v127;
  }
  if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_367:
  v106 = v129;
  if ( (*(_DWORD *)(v22 + 4) & 4) != 0 )
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 176),
      v141,
      MEMORY[0xFFFFF78000000014],
      v140,
      v129,
      v150,
      v149,
      *(_QWORD *)(a4 + 32),
      v137,
      v135,
      v128,
      (*(_DWORD *)(a1 + 4) & 0x10000000 | (*(_DWORD *)(a1 + 4) >> 1) & 0x20000000u) >> 28);
  if ( v124 )
  {
    if ( v106 > v116 )
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x4646744Eu);
    if ( PoolWithTag )
    {
      v107 = Object;
      ObfReferenceObject(Object);
      *PoolWithTag = v107;
      PoolWithTag[1] = v106;
      NtfsPostSpecial(0, *(_QWORD *)(a4 + 176), (unsigned int)NtfsPagingFileExtendWorker, (_DWORD)PoolWithTag, 27);
    }
  }
  if ( v115 )
    NtfsRollBackPageFileSize(a1, a4, v132);
  if ( !v118 || (*(_DWORD *)(a4 + 184) & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return 0LL;
}
