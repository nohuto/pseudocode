/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00F5510
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsBuildZeroMdl @ 0x1C001AA20 (NtfsBuildZeroMdl.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsFindRollbackStructByType @ 0x1C001F050 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0021130 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1C002D614 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002F6DF (_local_unwind_0.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0051110 (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C00AF098 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00F6FE8 (NtfsUpdateFileDupInfo.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C011B644 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012DC50 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017FB18 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017FEB8 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01CCAF0 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C01FE388 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C023167C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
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
  __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rax
  _DWORD *v25; // r10
  _QWORD *v26; // rsi
  __int64 v27; // rcx
  unsigned int v28; // r8d
  __int64 v29; // rax
  bool v30; // al
  int v31; // r9d
  __int64 v32; // r8
  unsigned int v33; // r8d
  int v34; // eax
  __int64 v35; // rsi
  int v36; // ecx
  signed __int64 v37; // rdx
  signed __int64 v38; // r15
  int v39; // ecx
  int v40; // ecx
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // rsi
  __int64 v44; // r9
  __int64 v45; // rsi
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rdx
  char v49; // cl
  int v50; // r8d
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // eax
  char v55; // cl
  __int64 v56; // rax
  __int64 v57; // r9
  __int64 v58; // rdx
  _FILE_OBJECT *v59; // r15
  __int64 v60; // rcx
  __int64 v61; // r9
  char v62; // al
  LONGLONG v63; // r15
  int v64; // ecx
  signed __int64 v65; // rdx
  bool v66; // zf
  signed __int64 v67; // rsi
  int v68; // ecx
  signed __int64 v69; // rdx
  bool v70; // zf
  signed __int64 v71; // rsi
  int v72; // eax
  __int64 v73; // rsi
  int v74; // ecx
  signed __int64 v75; // rdx
  bool v76; // zf
  signed __int64 v77; // r15
  __int64 v78; // rcx
  signed __int64 v79; // rsi
  signed __int64 v80; // rdi
  ULONG v81; // esi
  PMDL v82; // rax
  __int64 v83; // r9
  struct _MDL *v84; // rdi
  PVOID MappedSystemVa; // rcx
  CSHORT MdlFlags; // ax
  __int64 v87; // r9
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
  char v112[8]; // [rsp+30h] [rbp-1E8h]
  __int64 v113; // [rsp+38h] [rbp-1E0h]
  char v114; // [rsp+60h] [rbp-1B8h]
  __int64 v115; // [rsp+68h] [rbp-1B0h]
  char v116; // [rsp+70h] [rbp-1A8h]
  char v117; // [rsp+71h] [rbp-1A7h]
  char v118; // [rsp+72h] [rbp-1A6h] BYREF
  char v119; // [rsp+73h] [rbp-1A5h]
  char v120; // [rsp+74h] [rbp-1A4h]
  char v121; // [rsp+75h] [rbp-1A3h]
  char v122; // [rsp+76h] [rbp-1A2h]
  char v123; // [rsp+77h] [rbp-1A1h]
  PVOID Object; // [rsp+78h] [rbp-1A0h]
  unsigned int v125; // [rsp+80h] [rbp-198h]
  int v126[2]; // [rsp+88h] [rbp-190h]
  int v127; // [rsp+90h] [rbp-188h]
  __int64 v128; // [rsp+98h] [rbp-180h]
  __int64 v129; // [rsp+A0h] [rbp-178h]
  __int64 v130; // [rsp+A8h] [rbp-170h]
  __int64 v131; // [rsp+B0h] [rbp-168h]
  __int64 *v132; // [rsp+B8h] [rbp-160h]
  __int64 v133; // [rsp+C0h] [rbp-158h]
  __int64 v134; // [rsp+C8h] [rbp-150h]
  __int64 v135; // [rsp+D0h] [rbp-148h]
  __int64 v136; // [rsp+D8h] [rbp-140h]
  signed __int64 v137; // [rsp+E0h] [rbp-138h] BYREF
  __int64 v138; // [rsp+E8h] [rbp-130h]
  __int64 v139; // [rsp+F0h] [rbp-128h]
  __int64 v140; // [rsp+F8h] [rbp-120h]
  __int64 v141; // [rsp+100h] [rbp-118h]
  __int64 v142; // [rsp+108h] [rbp-110h]
  BOOL v143; // [rsp+110h] [rbp-108h]
  __int64 v144; // [rsp+118h] [rbp-100h]
  __int64 v145; // [rsp+120h] [rbp-F8h]
  PVOID v146; // [rsp+128h] [rbp-F0h]
  PMDL v147; // [rsp+130h] [rbp-E8h]
  __int64 v148; // [rsp+138h] [rbp-E0h]
  __int64 v149; // [rsp+140h] [rbp-D8h]
  int v150[24]; // [rsp+150h] [rbp-C8h] BYREF
  __int64 v151; // [rsp+1B0h] [rbp-68h]
  __int64 v152; // [rsp+1B8h] [rbp-60h]
  __int64 v153; // [rsp+1C0h] [rbp-58h] BYREF
  __int64 v154; // [rsp+1C8h] [rbp-50h]
  __int64 v155; // [rsp+1D0h] [rbp-48h]

  v132 = &v109;
  v129 = a3;
  Object = a2;
  v133 = a5;
  v141 = a1;
  v142 = a4;
  v9 = *(_QWORD *)(a4 + 168);
  *(_QWORD *)v126 = v9;
  v10 = 1;
  v121 = 1;
  v122 = 0;
  v116 = 0;
  v120 = 0;
  v119 = 0;
  PoolWithTag = 0LL;
  v136 = 0LL;
  v134 = 0LL;
  v127 = 0;
  v118 = 0;
  v114 = 0;
  v135 = 0LL;
  v117 = 0;
  v123 = 0;
  v128 = 0LL;
  v139 = 0LL;
  v12 = *(_QWORD *)(a3 + 184);
  v140 = *(_QWORD *)(v12 - 64);
  if ( v140 == -1 )
  {
    v140 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v12 - 64) = MEMORY[0xFFFFF78000000014];
    v12 = *(_QWORD *)(a3 + 184);
    v10 = v121;
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v13 = *(_QWORD *)(a3 + 24);
  v151 = v13;
  v14 = *(_QWORD *)v13;
  v115 = v14;
  v15 = *(_QWORD *)(a4 + 32);
  v149 = v15;
  v148 = v14;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    if ( *(_DWORD *)(v12 + 8) >= 0x20u )
    {
      v136 = *(_QWORD *)(v13 + 8);
      v134 = *(_QWORD *)(v13 + 16);
      v127 = *(_DWORD *)(v13 + 24);
    }
    if ( (v127 & 2) != 0 && v14 < v15 )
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
  v131 = v18;
  v19 = v129;
  v152 = *(_QWORD *)(v129 + 184);
  if ( !*(_BYTE *)(v152 + 33) )
  {
    if ( v133 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(v133 + 100);
    if ( v14 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 998568LL);
      local_unwind_0();
      return 3221225485LL;
    }
    if ( *(_QWORD *)(a1 + 392) && v14 != *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v14 )
      {
        LOBYTE(v17) = 1;
        v125 = TxfSetAttrSize(a1, a4, (_DWORD)Object, v17, v14, v14 < *(_QWORD *)(a4 + 32));
        if ( v125 )
          goto LABEL_47;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v14 == *(_QWORD *)(a4 + 32) )
      {
        v120 = 1;
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, 0LL, 0LL, 0LL);
      }
    }
    v24 = *(_QWORD *)(a4 + 32);
    if ( v24 == v14 && !v120 )
    {
      v23 = *(_QWORD *)v126;
      v25 = Object;
      goto LABEL_292;
    }
    v122 = 1;
    v26 = Object;
    if ( v14 >= v24 || (v125 = NtfsPrepareToShrinkFileSize(a1)) == 0 )
    {
      v27 = *(_QWORD *)(a4 + 32);
      *(_QWORD *)v112 = 0LL;
      if ( v14 <= v27 )
      {
        *(_QWORD *)Priority = v27 - v14;
        *(_QWORD *)BugCheckOnFailure = v14;
        v28 = 4;
      }
      else
      {
        *(_QWORD *)Priority = v14 - v27;
        *(_QWORD *)BugCheckOnFailure = v27;
        v28 = 2;
      }
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        a4,
        v28,
        0,
        *(__int64 *)BugCheckOnFailure,
        *(__int64 *)Priority,
        *(_QWORD **)v112);
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v29 = v26[5];
        v30 = v29 && *(_QWORD *)(v29 + 8);
        v116 = v30;
        v23 = *(_QWORD *)v126;
        if ( !v30 && (*(_DWORD *)(*(_QWORD *)v126 + 4LL) & 4) == 0 && (*(_DWORD *)(v19 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, (__int64)L"$&", 0LL);
          v116 = 1;
          v117 = 1;
        }
      }
      else
      {
        v23 = *(_QWORD *)v126;
      }
      if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      {
LABEL_144:
        if ( !v10 )
        {
LABEL_291:
          v25 = Object;
          *((_DWORD *)Object + 20) |= 0x2000u;
LABEL_292:
          v87 = v133;
          if ( !v133 || (*(_BYTE *)(v133 + 4) & 0x70) == 0x70 )
          {
            NtfsUpdateFileTimestampsFromNonpagedFcb(v23, 0LL);
          }
          else
          {
            v88 = MEMORY[0xFFFFF78000000014];
            v138 = MEMORY[0xFFFFF78000000014];
            v89 = *(_WORD *)(*(_QWORD *)(v23 + 104) + 4LL);
            if ( (v89 & 7) != 0 )
            {
              _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v23 + 104) + 4LL), 0xFFF8u);
              v88 = v138;
              if ( (v89 & 2) != 0 )
                *(_QWORD *)(v23 + 136) = v138;
              if ( (v89 & 4) != 0 )
                *(_QWORD *)(v23 + 144) = v88;
              if ( (v89 & 1) != 0
                && ((dword_1C008F654 & 1) == 0 || (v89 & 6) != 0 || (*(_DWORD *)(v23 + 4) & 0x10) != 0) )
              {
                *(_QWORD *)(v23 + 192) = v88;
              }
            }
            v90 = *(_DWORD *)(v87 + 4);
            if ( (v90 & 0x10) == 0 && (v89 & 2) == 0 )
            {
              *(_QWORD *)(v23 + 136) = v88;
              v90 = *(_DWORD *)(v87 + 4);
            }
            if ( (v90 & 0x20) == 0 && (v89 & 4) == 0 )
            {
              *(_QWORD *)(v23 + 144) = v88;
              v90 = *(_DWORD *)(v87 + 4);
            }
            if ( (v90 & 0x40) == 0
              && (v89 & 1) == 0
              && ((dword_1C008F654 & 1) == 0
               || (v90 & 0x30) != 0x30
               || (v89 & 6) != 0
               || (*(_DWORD *)(v23 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v23 + 192) = v88;
            }
          }
          v25[20] |= 0x1000u;
          NtfsUpdateScbFromFileObject((__int64)v25, a4, a6);
          if ( (*(_DWORD *)(v23 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v23, 0LL);
          if ( (v122 || v120) && (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
          v91 = *(_QWORD *)(a1 + 96);
          v92 = *(_DWORD *)(a1 + 16);
          if ( (v92 & 0x80000) == 0 )
          {
            if ( *(_QWORD *)(a1 + 248) )
            {
              NtfsWriteUsnJournalChanges(a1);
              v92 = *(_DWORD *)(a1 + 16);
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
            v23 = *(_QWORD *)v126;
          }
          if ( (*(_DWORD *)(v23 + 4) & 4) != 0 )
          {
            NtfsTagFileForStorageNotification(a1, v129, a4, 1LL, v135, &v118);
            v105 = v114;
            if ( v118 )
              v105 = 0;
            v114 = v105;
          }
          if ( v116 )
            NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)Object, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
          if ( a6 )
            NtfsUpdateFileDupInfo(a1, v23, v133);
          if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
          {
            NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            v117 = 0;
          }
          goto LABEL_367;
        }
        v44 = *(_QWORD *)(a4 + 24);
        if ( v14 <= v44 )
        {
          if ( (*(_DWORD *)(v23 + 4) & 4) != 0 )
          {
            v54 = NtfsTagFileForStorageNotification(a1, v129, a4, 2LL, v131, &v118);
            v125 = v54;
            v55 = v114;
            if ( v118 )
              v55 = 1;
            v114 = v55;
            if ( v54 < 0 )
            {
              v108 = v125;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v125, 998984LL);
              NtfsRaiseStatusInternal(a1, v108, 0, 0, 998984LL);
            }
          }
          if ( *(__int16 *)(a4 + 444) >= 0 || v14 >= *(_QWORD *)(a4 + 32) )
          {
            v59 = (_FILE_OBJECT *)Object;
          }
          else
          {
            v56 = *(unsigned int *)(a4 + 436);
            v57 = v14 + v56 - 1;
            v58 = *(_QWORD *)(a4 + 24);
            v59 = (_FILE_OBJECT *)Object;
            if ( v57 < v58 )
              NtfsDeleteAllocation(
                a1,
                (_FILE_OBJECT *)Object,
                (struct _CC_FILE_SIZES *)a4,
                (__int64)(-(int)v56 & (unsigned __int64)v57) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
                (v58 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL)) - 1,
                1u,
                1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 && v14 < *(_QWORD *)(a4 + 32) )
          {
            v60 = *(_QWORD *)(a4 + 176);
            v61 = *(int *)(v60 + 484) & (v14 + *(unsigned int *)(v60 + 480));
            if ( v61 < *(_QWORD *)(a4 + 24) )
              NtfsDeleteAllocation(
                a1,
                v59,
                (struct _CC_FILE_SIZES *)a4,
                v61 >> *(_BYTE *)(v60 + 488),
                0x7FFFFFFFFFFFFFFFLL,
                1u,
                1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
          v50 = *(_DWORD *)(v23 + 4);
          v14 = v115;
          if ( (v50 & 4) != 0 )
          {
            v53 = *(_QWORD *)(a4 + 24);
LABEL_182:
            v135 = v53;
          }
        }
        else
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)Object, a4, v44, v14 - v44);
            v50 = *(_DWORD *)(v23 + 4);
LABEL_163:
            if ( (v50 & 4) == 0 )
              goto LABEL_183;
            v53 = *(_QWORD *)(a4 + 24) - v131;
            goto LABEL_182;
          }
          v45 = v14;
          v144 = v14;
          if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
          {
            v46 = *(_DWORD *)(a4 + 436);
            if ( v46 )
            {
              v45 = -v46 & (unsigned __int64)(v14 + v46 - 1);
              v144 = v45;
            }
          }
          v47 = *(_QWORD *)(a4 + 176);
          v48 = *(unsigned int *)(v47 + 480);
          v49 = *(_BYTE *)(v47 + 488);
          *(_QWORD *)v112 = 0LL;
          Priority[0] = 0;
          NtfsAddAllocation(
            a1,
            (_FILE_OBJECT *)Object,
            a4,
            (v48 + v44) >> v49,
            (v45 + v48 - v44) >> v49,
            *(_QWORD *)Priority);
          v50 = *(_DWORD *)(*(_QWORD *)v126 + 4LL);
          if ( (v50 & 4) != 0 )
          {
            if ( (v127 & 1) != 0 && v45 < v134 )
            {
              v51 = v14 - v136;
              v139 = v14 - v136;
              if ( v14 - v136 < 0x40000000 )
              {
                if ( v51 < 0x20000000 )
                {
                  v128 = v14 - v136;
                }
                else
                {
                  v51 = 3 * v51 / 4;
                  v128 = v51;
                }
              }
              else
              {
                v51 /= 2LL;
                v128 = v51;
              }
              if ( v51 )
              {
                v52 = v14 + v51;
                v128 = v52;
                if ( v52 > v134 )
                  v52 = v134;
                v128 = v52;
                v123 = 1;
              }
            }
            goto LABEL_163;
          }
        }
LABEL_183:
        v130 = *(_QWORD *)(a4 + 40);
        v145 = *(_QWORD *)(a4 + 448);
        v62 = v119;
        if ( v14 < v130 )
          v62 = 1;
        v119 = v62;
        if ( (v50 & 4) == 0 )
        {
LABEL_211:
          if ( v14 >= v130 )
          {
LABEL_237:
            if ( *(_BYTE *)(a4 + 444) && v14 < *(_QWORD *)(a4 + 448) )
              *(_QWORD *)(a4 + 448) = v14;
            v72 = *(_DWORD *)(a4 + 184);
            if ( (v72 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v14 )
              goto LABEL_270;
            v73 = *(_QWORD *)(a4 + 448);
            if ( v14 < v73 )
              v73 = v14;
            if ( v73 <= *(_QWORD *)(a4 + 40) )
              goto LABEL_270;
            if ( (v72 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 999132LL);
              v14 = v115;
            }
            v74 = *(_DWORD *)(a4 + 184);
            if ( (v74 & 0x20000) != 0 )
            {
              v75 = *(_QWORD *)(a4 + 448);
              if ( v75 < v73 )
              {
                v76 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                goto LABEL_264;
              }
              if ( *(_QWORD *)(a4 + 40) > v73 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v73 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v77 = (v73 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v77 < v75 )
                  {
                    if ( (v74 & 0x200) != 0 && v75 != v77 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999132LL);
                      v14 = v115;
                    }
                    *(_QWORD *)(a4 + 448) = v77;
                  }
                  goto LABEL_269;
                }
                if ( (v74 & 0x200) == 0 )
                  goto LABEL_268;
                v76 = v75 == v73;
LABEL_264:
                if ( !v76 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999132LL);
                  v14 = v115;
                }
LABEL_268:
                *(_QWORD *)(a4 + 448) = v73;
              }
            }
LABEL_269:
            *(_QWORD *)(a4 + 40) = v73;
LABEL_270:
            *(_QWORD *)(a4 + 32) = v14;
            v78 = *(unsigned int *)(a4 + 184);
            if ( (v78 & 0x20000) != 0 )
            {
              if ( v116 )
              {
                if ( v119 )
                {
                  if ( v145 > v14 )
                  {
                    v137 = 0LL;
                    v79 = *(int *)(*(_QWORD *)(a4 + 176) + 484LL) & (v14
                                                                   + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL));
                    v80 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v80 < v79 )
                    {
                      if ( (v78 & 0x200) != 0 && *(_QWORD *)(a4 + 448) != v79 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999178LL);
                      *(_QWORD *)(a4 + 448) = v79;
                      v137 = v80;
                      v81 = v79 - v80;
                      v82 = NtfsBuildZeroMdl(v78, v81);
                      v84 = v82;
                      v147 = v82;
                      if ( !v82 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999189LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999189LL);
                      }
                      if ( v82->ByteCount < v81 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999201LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999201LL);
                      }
                      if ( (v82->MdlFlags & 5) != 0 )
                        MappedSystemVa = v82->MappedSystemVa;
                      else
                        MappedSystemVa = MmMapLockedPagesSpecifyCache(v82, 0, MmCached, 0LL, 0, 0x40000010u);
                      v146 = MappedSystemVa;
                      if ( !MappedSystemVa )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 999208LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 999208LL);
                      }
                      LOBYTE(v83) = 1;
                      if ( !(unsigned __int8)CcCopyWriteEx(
                                               Object,
                                               &v137,
                                               v81,
                                               v83,
                                               MappedSystemVa,
                                               *(_QWORD *)(v129 + 152)) )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 999220LL);
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 999220LL);
                      }
                      MdlFlags = v84->MdlFlags;
                      if ( (MdlFlags & 4) == 0 && (MdlFlags & 1) != 0 )
                        MmUnmapLockedPages(v84->MappedSystemVa, v84);
                      IoFreeMdl(v84);
                    }
                  }
                }
              }
            }
            v23 = *(_QWORD *)v126;
            NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(*(_QWORD *)v126 + 4LL) & 4) != 0, 1, 1);
            goto LABEL_291;
          }
          v130 = v14;
          if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 999115LL);
            v14 = v115;
          }
          v68 = *(_DWORD *)(a4 + 184);
          if ( (v68 & 0x20000) != 0 )
          {
            v69 = *(_QWORD *)(a4 + 448);
            if ( v69 < v14 )
            {
              v70 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              goto LABEL_231;
            }
            if ( *(_QWORD *)(a4 + 40) > v14 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v71 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v71 < v69 )
                {
                  if ( (v68 & 0x200) != 0 && v69 != v71 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999115LL);
                    v14 = v115;
                  }
                  *(_QWORD *)(a4 + 448) = v71;
                }
                goto LABEL_236;
              }
              if ( (v68 & 0x200) == 0 )
                goto LABEL_235;
              v70 = v69 == v14;
LABEL_231:
              if ( !v70 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999115LL);
                v14 = v115;
              }
LABEL_235:
              *(_QWORD *)(a4 + 448) = v14;
            }
          }
LABEL_236:
          *(_QWORD *)(a4 + 40) = v14;
          goto LABEL_237;
        }
        v63 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 488LL);
        v130 = v14;
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 999087LL);
          v14 = v115;
        }
        v64 = *(_DWORD *)(a4 + 184);
        if ( (v64 & 0x20000) != 0 )
        {
          v65 = *(_QWORD *)(a4 + 448);
          if ( v65 < v14 )
          {
            v66 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_205;
          }
          if ( *(_QWORD *)(a4 + 40) > v14 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v67 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v67 < v65 )
              {
                if ( (v64 & 0x200) != 0 && v65 != v67 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999087LL);
                  v14 = v115;
                }
                *(_QWORD *)(a4 + 448) = v67;
              }
              goto LABEL_210;
            }
            if ( (v64 & 0x200) == 0 )
              goto LABEL_209;
            v66 = v65 == v14;
LABEL_205:
            if ( !v66 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 999087LL);
              v14 = v115;
            }
LABEL_209:
            *(_QWORD *)(a4 + 448) = v14;
          }
        }
LABEL_210:
        *(_QWORD *)(a4 + 40) = v14;
        NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v63, 0LL);
        NtfsPrepareForCriticalIo(
          a1,
          v129,
          a4,
          0LL,
          *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL),
          3,
          *(_QWORD *)v112,
          v113);
        goto LABEL_211;
      }
      memset(v150, 0, 0x58uLL);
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
              (__int64)v150)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998754, v31, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3D62LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 998754LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 998754LL);
      }
      v32 = *(_QWORD *)(a4 + 32);
      if ( (__int64)(((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(*(_QWORD *)&v150[2] + 24LL) - v32) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 360LL) )
      {
        NtfsConvertToNonresident(a1, v23, *(__int64 *)v150, 1, v150);
LABEL_138:
        if ( *(_QWORD *)&v150[4] )
        {
          CcUnpinData(*(PVOID *)&v150[4]);
          *(_QWORD *)&v150[4] = 0LL;
        }
        if ( *(_QWORD *)&v150[10] )
        {
          CcUnpinData(*(PVOID *)&v150[10]);
          *(_QWORD *)&v150[10] = 0LL;
        }
        if ( *(_QWORD *)&v150[18] )
        {
          CcUnpinData(*(PVOID *)&v150[18]);
          *(_QWORD *)&v150[18] = 0LL;
        }
        goto LABEL_144;
      }
      if ( (unsigned int)v14 <= (unsigned int)v32 )
        v33 = v14;
      else
        v33 = *(_DWORD *)(a4 + 40);
      v143 = v116 == 0;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        v23,
        v33,
        0LL,
        v14 - v33,
        1,
        0,
        v116 == 0,
        0,
        (__int64 *)v150);
      v34 = *(_DWORD *)(a4 + 184);
      if ( (v34 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < v14 )
      {
        v35 = *(_QWORD *)(a4 + 448);
        if ( v14 < v35 )
          v35 = v14;
        if ( v35 > *(_QWORD *)(a4 + 40) )
        {
          if ( (v34 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998806LL);
            v14 = v115;
          }
          v36 = *(_DWORD *)(a4 + 184);
          if ( (v36 & 0x20000) == 0 )
            goto LABEL_110;
          v37 = *(_QWORD *)(a4 + 448);
          if ( v37 < v35 )
          {
            if ( (v36 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998806LL);
              goto LABEL_85;
            }
LABEL_86:
            *(_QWORD *)(a4 + 448) = v35;
            *(_QWORD *)(a4 + 40) = v35;
            goto LABEL_111;
          }
          if ( *(_QWORD *)(a4 + 40) > v35 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
            {
              if ( (v36 & 0x200) != 0 && v37 != v35 )
              {
                if ( !NtfsStatusDebugFlags )
                {
LABEL_85:
                  v14 = v115;
                  *(_QWORD *)(a4 + 448) = v35;
                  *(_QWORD *)(a4 + 40) = v35;
                  goto LABEL_111;
                }
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998806LL);
                v14 = v115;
              }
              goto LABEL_86;
            }
            if ( v35 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v36 & 0x200) == 0 || v37 == 0x7FFFFFFFFFFFFFFFLL )
              {
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998806LL);
                v14 = v115;
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v38 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v38 >= v37 )
              {
                *(_QWORD *)(a4 + 40) = v35;
              }
              else if ( (v36 & 0x200) == 0 || v37 == v38 )
              {
                *(_QWORD *)(a4 + 448) = v38;
                *(_QWORD *)(a4 + 40) = v35;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998806LL);
                v14 = v115;
                *(_QWORD *)(a4 + 448) = v38;
                *(_QWORD *)(a4 + 40) = v35;
              }
            }
          }
          else
          {
LABEL_110:
            *(_QWORD *)(a4 + 40) = v35;
          }
        }
      }
LABEL_111:
      *(_QWORD *)(a4 + 32) = v14;
      v39 = *(_DWORD *)(a4 + 184);
      if ( (v39 & 8) == 0 )
      {
LABEL_137:
        v10 = 0;
        v121 = 0;
        v23 = *(_QWORD *)v126;
        goto LABEL_138;
      }
      *(_DWORD *)(a4 + 24) = (v14 + 7) & 0xFFFFFFF8;
      if ( (v39 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998816LL);
        v14 = v115;
      }
      v40 = *(_DWORD *)(a4 + 184);
      if ( (v40 & 0x20000) != 0 )
      {
        v41 = *(_QWORD *)(a4 + 448);
        if ( v41 < v14 )
        {
          v42 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_131;
        }
        if ( *(_QWORD *)(a4 + 40) > v14 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v43 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v43 < v41 )
            {
              if ( (v40 & 0x200) != 0 && v41 != v43 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998816LL);
                v14 = v115;
              }
              *(_QWORD *)(a4 + 448) = v43;
            }
            goto LABEL_136;
          }
          if ( (v40 & 0x200) == 0 )
            goto LABEL_135;
          v42 = v41 == v14;
LABEL_131:
          if ( !v42 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998816LL);
            v14 = v115;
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
    return v125;
  }
  if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
  {
    v153 = 0LL;
    v154 = 0LL;
    v155 = 0LL;
    v130 = v14;
    v20 = *(_QWORD *)(a4 + 32);
    v115 = v20;
    v21 = *(_QWORD *)(a4 + 40);
    if ( v21 < v20 )
    {
      if ( v14 > v21 )
        v14 = *(_QWORD *)(a4 + 40);
      v130 = v14;
    }
    v153 = v18;
    v154 = v20;
    v155 = v14;
    NtfsWriteFileSizes(a1, a4, &v153, 1, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
    v23 = *(_QWORD *)v126;
    if ( (*(_DWORD *)(*(_QWORD *)v126 + 4LL) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, *(__int64 *)v126, 0LL);
    NtfsCheckpointCurrentTransaction(a1, v22);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 192) )
      NtfsUpdateFileDupInfo(a1, v23, v133);
  }
  else
  {
    v23 = *(_QWORD *)v126;
  }
  if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_367:
  v106 = v128;
  if ( (*(_DWORD *)(v23 + 4) & 4) != 0 )
    NtfsTelemetryPageFileEndOfFileSize(
      *(_QWORD *)(a4 + 176),
      v140,
      MEMORY[0xFFFFF78000000014],
      v139,
      v128,
      v149,
      v148,
      *(_QWORD *)(a4 + 32),
      v136,
      v134,
      v127,
      (*(_DWORD *)(a1 + 4) & 0x10000000 | (*(_DWORD *)(a1 + 4) >> 1) & 0x20000000u) >> 28);
  if ( v123 )
  {
    if ( v106 > v115 )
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
  if ( v114 )
    NtfsRollBackPageFileSize(a1, a4, v131);
  if ( !v117 || (*(_DWORD *)(a4 + 184) & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return 0LL;
}
