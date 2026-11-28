/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00DC890
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C2E0 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsBuildZeroMdl @ 0x1C0014094 (NtfsBuildZeroMdl.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0017AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00D8A38 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00F1A8C (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0178168 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01B9F44 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C01EBA78 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C022696C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v10; // r13
  char v11; // si
  __int64 v12; // rdi
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  _FILE_OBJECT *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rax
  bool v23; // al
  int v24; // r9d
  __int64 v25; // r8
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rsi
  int v29; // ecx
  signed __int64 v30; // rdx
  signed __int64 v31; // r15
  int v32; // ecx
  int v33; // ecx
  signed __int64 v34; // rdx
  bool v35; // zf
  signed __int64 v36; // rsi
  __int64 v37; // r9
  unsigned __int64 v38; // r8
  int v39; // ecx
  int v40; // eax
  __int64 v41; // rdx
  char v42; // al
  LONGLONG v43; // r15
  int v44; // edx
  signed __int64 v45; // rcx
  bool v46; // zf
  signed __int64 v47; // rsi
  int v48; // edx
  signed __int64 v49; // rcx
  bool v50; // zf
  signed __int64 v51; // rsi
  int v52; // eax
  __int64 v53; // rsi
  int v54; // edx
  signed __int64 v55; // rcx
  bool v56; // zf
  signed __int64 v57; // r15
  __int64 v58; // rcx
  signed __int64 v59; // rsi
  signed __int64 v60; // rdi
  ULONG v61; // esi
  PMDL v62; // rax
  __int64 v63; // r9
  struct _MDL *v64; // rdi
  PVOID MappedSystemVa; // rcx
  CSHORT MdlFlags; // ax
  _QWORD *v67; // r9
  __int64 v68; // rdx
  __int16 v69; // r8
  int v70; // ecx
  __int64 v71; // r15
  int v72; // edx
  _QWORD *v73; // rsi
  _QWORD *v74; // rdi
  __int64 v75; // rcx
  _QWORD *v76; // rax
  __int64 v77; // rax
  unsigned int v78; // ecx
  __int64 v79; // rcx
  _QWORD *v80; // rax
  int v81; // eax
  _QWORD *i; // rsi
  __int64 v83; // rdi
  __int64 v84; // rax
  char v85; // al
  int v86; // ebx
  __int64 v87; // [rsp+0h] [rbp-1B8h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-198h]
  ULONG Priority[2]; // [rsp+28h] [rbp-190h]
  __int64 v90; // [rsp+30h] [rbp-188h]
  __int64 v91; // [rsp+38h] [rbp-180h]
  int v92; // [rsp+40h] [rbp-178h]
  __int64 v93; // [rsp+50h] [rbp-168h]
  char v94; // [rsp+58h] [rbp-160h]
  char v95; // [rsp+59h] [rbp-15Fh]
  char v96; // [rsp+5Ah] [rbp-15Eh]
  char v97; // [rsp+5Bh] [rbp-15Dh] BYREF
  char v98; // [rsp+5Ch] [rbp-15Ch]
  char v99; // [rsp+5Dh] [rbp-15Bh]
  char v100; // [rsp+5Eh] [rbp-15Ah]
  char v101; // [rsp+5Fh] [rbp-159h]
  unsigned int v102; // [rsp+60h] [rbp-158h]
  _FILE_OBJECT *v103; // [rsp+68h] [rbp-150h]
  __int64 v104; // [rsp+70h] [rbp-148h]
  __int64 v105; // [rsp+78h] [rbp-140h]
  __int64 *v106; // [rsp+80h] [rbp-138h]
  __int64 v107; // [rsp+88h] [rbp-130h]
  __int64 v108; // [rsp+90h] [rbp-128h]
  _QWORD *v109; // [rsp+98h] [rbp-120h]
  __int64 v110; // [rsp+A0h] [rbp-118h]
  __int64 v111; // [rsp+A8h] [rbp-110h]
  __int64 v112; // [rsp+B0h] [rbp-108h]
  BOOL v113; // [rsp+B8h] [rbp-100h]
  __int64 v114; // [rsp+C0h] [rbp-F8h]
  __int64 v115; // [rsp+C8h] [rbp-F0h]
  PVOID v116; // [rsp+D0h] [rbp-E8h]
  _QWORD v117[3]; // [rsp+D8h] [rbp-E0h] BYREF
  int v118[24]; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v119; // [rsp+150h] [rbp-68h]
  _QWORD v120[3]; // [rsp+158h] [rbp-60h] BYREF

  v106 = &v87;
  v104 = a3;
  v103 = a2;
  v109 = (_QWORD *)a5;
  v111 = a1;
  v112 = a4;
  v10 = *(_QWORD *)(a4 + 168);
  v11 = 1;
  v101 = 1;
  v100 = 0;
  v94 = 0;
  v99 = 0;
  v98 = 0;
  v97 = 0;
  v95 = 0;
  v96 = 0;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v12 = **(_QWORD **)(a3 + 24);
  v93 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 998022LL);
LABEL_6:
    local_unwind_0();
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
  {
    local_unwind_0();
    return 0LL;
  }
  NtfsSnapshotScb(a1, a4);
  v15 = *(_QWORD *)(a4 + 24);
  v110 = v15;
  v108 = v12 - v15;
  v119 = *(_QWORD *)(v104 + 184);
  if ( !*(_BYTE *)(v119 + 33) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    if ( v12 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 998178LL);
      goto LABEL_6;
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      v18 = *(_QWORD *)(a4 + 32);
      if ( v12 != v18 && *(_DWORD *)(a4 + 240) == 128 )
      {
        if ( v12 )
        {
          LOBYTE(v14) = 1;
          v102 = TxfSetAttrSize(a1, a4, (_DWORD)a2, v14, v12, v12 < v18);
          if ( v102 )
            goto LABEL_39;
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        if ( v12 == *(_QWORD *)(a4 + 32) )
        {
          v99 = 1;
          NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = *(_QWORD *)(a4 + 32);
    if ( v19 == v12 && !v99 )
    {
      v20 = v103;
      goto LABEL_270;
    }
    v100 = 1;
    if ( v12 >= v19 || (v102 = NtfsPrepareToShrinkFileSize(a1)) == 0 )
    {
      v21 = *(_QWORD *)(a4 + 32);
      v90 = 0LL;
      if ( v12 <= v21 )
      {
        *(_QWORD *)Priority = v21 - v12;
        *(_QWORD *)BugCheckOnFailure = v12;
      }
      else
      {
        *(_QWORD *)Priority = v12 - v21;
        *(_QWORD *)BugCheckOnFailure = v21;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, *(__int64 *)BugCheckOnFailure, *(__int64 *)Priority, v90);
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v22 = *((_QWORD *)a2 + 5);
        v23 = v22 && *(_QWORD *)(v22 + 8);
        v94 = v23;
        if ( !v23 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (*(_DWORD *)(v104 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
          v94 = 1;
          v96 = 1;
        }
      }
      if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      {
LABEL_138:
        if ( !v11 )
        {
LABEL_269:
          v20 = v103;
          *((_DWORD *)v103 + 20) |= 0x2000u;
LABEL_270:
          v67 = v109;
          if ( !v109 || (*((_BYTE *)v109 + 4) & 0x70) == 0x70 )
          {
            NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
          }
          else
          {
            v68 = MEMORY[0xFFFFF78000000014];
            v107 = MEMORY[0xFFFFF78000000014];
            v69 = *(_WORD *)(*(_QWORD *)(v10 + 104) + 4LL);
            if ( (v69 & 7) != 0 )
            {
              _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v10 + 104) + 4LL), 0xFFF8u);
              v68 = v107;
              if ( (v69 & 2) != 0 )
                *(_QWORD *)(v10 + 136) = v107;
              if ( (v69 & 4) != 0 )
                *(_QWORD *)(v10 + 144) = v68;
              if ( (v69 & 1) != 0
                && ((dword_1C009075C & 1) == 0 || (v69 & 6) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
              {
                *(_QWORD *)(v10 + 192) = v68;
              }
            }
            v70 = *((_DWORD *)v67 + 1);
            if ( (v70 & 0x10) == 0 && (v69 & 2) == 0 )
            {
              *(_QWORD *)(v10 + 136) = v68;
              v70 = *((_DWORD *)v67 + 1);
            }
            if ( (v70 & 0x20) == 0 && (v69 & 4) == 0 )
            {
              *(_QWORD *)(v10 + 144) = v68;
              v70 = *((_DWORD *)v67 + 1);
            }
            if ( (v70 & 0x40) == 0
              && (v69 & 1) == 0
              && ((dword_1C009075C & 1) == 0
               || (v70 & 0x30) != 0x30
               || (v69 & 6) != 0
               || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
            {
              *(_QWORD *)(v10 + 192) = v68;
            }
          }
          *((_DWORD *)v20 + 20) |= 0x1000u;
          NtfsUpdateScbFromFileObject((__int64)v20, a4, a6);
          if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v10, 0LL);
          if ( (v100 || v99) && (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
          v71 = *(_QWORD *)(a1 + 64);
          v72 = *(_DWORD *)(a1 + 12);
          if ( (v72 & 0x80000) == 0 )
          {
            if ( *(_QWORD *)(a1 + 216) )
            {
              NtfsWriteUsnJournalChanges(a1);
              v72 = *(_DWORD *)(a1 + 12);
            }
            if ( (v72 & 4) != 0 )
              NtfsUpdateStandardInformationForExclusiveFcbs(a1);
            NtfsCommitCurrentTransaction(a1);
            while ( 1 )
            {
              v73 = *(_QWORD **)(a1 + 128);
              if ( v73 == (_QWORD *)(a1 + 128) )
                break;
              v74 = v73 - 2;
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v73[2], 1);
              v75 = *(v73 - 2);
              v76 = (_QWORD *)*(v73 - 1);
              if ( *(_QWORD **)(*v74 + 8LL) != v74 || (_QWORD *)*v76 != v74 )
                __fastfail(3u);
              *v76 = v75;
              *(_QWORD *)(v75 + 8) = v76;
              v77 = v74[4];
              v78 = *(_DWORD *)(v77 + 604);
              if ( *(_DWORD *)(v77 + 600) > v78 )
              {
                *(_DWORD *)(v77 + 600) = v78;
                v77 = v74[4];
              }
              *(_DWORD *)(v77 + 604) = -1;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v74[4] + 168LL), 0);
              v79 = *v73;
              v80 = (_QWORD *)v73[1];
              if ( *(_QWORD **)(*v73 + 8LL) != v73 || (_QWORD *)*v80 != v73 )
                __fastfail(3u);
              *v80 = v79;
              *(_QWORD *)(v79 + 8) = v80;
              if ( *((_DWORD *)v74 + 10) == 32 )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v73 - 2);
              else
                ExFreePoolWithTag(v73 - 2, 0);
            }
            *(_QWORD *)(a1 + 144) = 0LL;
            if ( !*(_DWORD *)(v71 + 4768) )
            {
              v81 = *(_DWORD *)(a1 + 4);
              if ( (v81 & 0x2000) != 0 )
              {
                *(_DWORD *)(a1 + 4) = v81 & 0xFFFFDFFF;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v71 + 40) + 168LL), 0);
              }
            }
            *(_DWORD *)(a1 + 4) &= ~0x2000u;
            for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), 1831, 0LL);
                  i;
                  i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), 1831, (__int64)i) )
            {
              v83 = i[10];
              if ( v83 )
              {
                i[3] = *(_QWORD *)(v83 + 24);
                v84 = *(_QWORD *)(v83 + 176);
                if ( v83 == *(_QWORD *)(v84 + 48) || v83 == *(_QWORD *)(v84 + 200) )
                {
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v83 + 608), 0LL);
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v83 + 640), 0LL);
                }
                i[4] = *(_QWORD *)(v83 + 32);
                i[5] = *(_QWORD *)(v83 + 40);
                i[6] = *(_QWORD *)(v83 + 448);
                i[7] = *(_QWORD *)(v83 + 456);
                if ( (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 4LL) & 4) != 0 )
                {
                  i[8] = 0x7FFFFFFFFFFFFFFFLL;
                  i[9] = 0LL;
                }
                *((_DWORD *)i + 22) = *(_DWORD *)(v83 + 184) & 0x208;
              }
            }
            v20 = v103;
          }
          if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
          {
            NtfsTagFileForStorageNotification(a1, v104, a4, 1LL, v108, &v97);
            v85 = v95;
            if ( v97 )
              v85 = 0;
            v95 = v85;
          }
          if ( v94 )
            NtfsSetBothCacheSizes(a1, v20, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
          if ( a6 )
            NtfsUpdateFileDupInfo(a1, v10, v109);
          if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
          {
            NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            v96 = 0;
          }
          goto LABEL_345;
        }
        v37 = *(_QWORD *)(a4 + 24);
        if ( v12 <= v37 )
        {
          if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
          {
            v40 = NtfsTagFileForStorageNotification(a1, v104, a4, 2LL, v37, &v97);
            v102 = v40;
            if ( v97 )
            {
              v95 = 1;
              v108 = v12;
            }
            if ( v40 < 0 )
            {
              v86 = v102;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v102, 998553LL);
              NtfsRaiseStatusInternal(a1, v86, 0, 0, 998553LL);
            }
          }
          if ( *(__int16 *)(a4 + 444) < 0 && v12 < *(_QWORD *)(a4 + 32) )
          {
            v41 = *(_QWORD *)(a4 + 24);
            if ( v12 + *(unsigned int *)(a4 + 436) - 1LL < v41 )
              NtfsDeleteAllocation(a1, (v41 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL)) - 1, 1, 1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0
            && v12 < *(_QWORD *)(a4 + 32)
            && (*(int *)(*(_QWORD *)(a4 + 176) + 476LL) & (v12 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL))) < *(_QWORD *)(a4 + 24) )
          {
            NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          }
          if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
          v12 = v93;
        }
        else if ( *(__int16 *)(a4 + 444) < 0 )
        {
          NtfsAddSparseAllocation(a1, v12 - v37);
        }
        else
        {
          v38 = v12;
          v114 = v12;
          if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
          {
            v39 = *(_DWORD *)(a4 + 436);
            if ( v39 )
            {
              v38 = -v39 & (unsigned __int64)(v12 + v39 - 1);
              v114 = v38;
            }
          }
          NtfsAddAllocation(
            a1,
            v103,
            a4,
            (*(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) + v37) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
            (__int64)(v38 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v37) >> *(_BYTE *)(*(_QWORD *)(a4 + 176)
                                                                                                + 480LL),
            0,
            0LL);
        }
        v105 = *(_QWORD *)(a4 + 40);
        v115 = *(_QWORD *)(a4 + 448);
        v42 = v98;
        if ( v12 < v105 )
          v42 = 1;
        v98 = v42;
        if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
        {
LABEL_189:
          if ( v12 >= v105 )
          {
LABEL_215:
            if ( *(_BYTE *)(a4 + 444) && v12 < *(_QWORD *)(a4 + 448) )
              *(_QWORD *)(a4 + 448) = v12;
            v52 = *(_DWORD *)(a4 + 184);
            if ( (v52 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v12 )
              goto LABEL_248;
            v53 = *(_QWORD *)(a4 + 448);
            if ( v12 < v53 )
              v53 = v12;
            if ( v53 <= *(_QWORD *)(a4 + 40) )
              goto LABEL_248;
            if ( (v52 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998696LL);
              v12 = v93;
            }
            v54 = *(_DWORD *)(a4 + 184);
            if ( (v54 & 0x20000) != 0 )
            {
              v55 = *(_QWORD *)(a4 + 448);
              if ( v55 < v53 )
              {
                v56 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                goto LABEL_242;
              }
              if ( *(_QWORD *)(a4 + 40) > v53 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v53 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v57 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v57 < v55 )
                  {
                    if ( (v54 & 0x200) != 0 && v55 != v57 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998696LL);
                      v12 = v93;
                    }
                    *(_QWORD *)(a4 + 448) = v57;
                  }
                  goto LABEL_247;
                }
                if ( (v54 & 0x200) == 0 )
                  goto LABEL_246;
                v56 = v55 == v53;
LABEL_242:
                if ( !v56 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998696LL);
                  v12 = v93;
                }
LABEL_246:
                *(_QWORD *)(a4 + 448) = v53;
              }
            }
LABEL_247:
            *(_QWORD *)(a4 + 40) = v53;
LABEL_248:
            *(_QWORD *)(a4 + 32) = v12;
            v58 = *(unsigned int *)(a4 + 184);
            if ( (v58 & 0x20000) != 0 )
            {
              if ( v94 )
              {
                if ( v98 )
                {
                  if ( v115 > v12 )
                  {
                    v59 = *(int *)(*(_QWORD *)(a4 + 176) + 476LL) & (v12
                                                                   + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL));
                    v60 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v60 < v59 )
                    {
                      if ( (v58 & 0x200) != 0 && *(_QWORD *)(a4 + 448) != v59 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998742LL);
                      *(_QWORD *)(a4 + 448) = v59;
                      v117[0] = v60;
                      v61 = v59 - v60;
                      v62 = NtfsBuildZeroMdl(v58, v61);
                      v64 = v62;
                      v117[1] = v62;
                      if ( !v62 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 998753LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 998753LL);
                      }
                      if ( v62->ByteCount < v61 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 998765LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 998765LL);
                      }
                      if ( (v62->MdlFlags & 5) != 0 )
                        MappedSystemVa = v62->MappedSystemVa;
                      else
                        MappedSystemVa = MmMapLockedPagesSpecifyCache(v62, 0, MmCached, 0LL, 0, 0x40000010u);
                      v116 = MappedSystemVa;
                      if ( !MappedSystemVa )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 998772LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 998772LL);
                      }
                      LOBYTE(v63) = 1;
                      if ( !(unsigned __int8)CcCopyWriteEx(
                                               v103,
                                               v117,
                                               v61,
                                               v63,
                                               MappedSystemVa,
                                               *(_QWORD *)(v104 + 152)) )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 998784LL);
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 998784LL);
                      }
                      MdlFlags = v64->MdlFlags;
                      if ( (MdlFlags & 4) == 0 && (MdlFlags & 1) != 0 )
                        MmUnmapLockedPages(v64->MappedSystemVa, v64);
                      IoFreeMdl(v64);
                    }
                  }
                }
              }
            }
            NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v10 + 4) & 4) != 0, 1, 1);
            goto LABEL_269;
          }
          v105 = v12;
          if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998679LL);
            v12 = v93;
          }
          v48 = *(_DWORD *)(a4 + 184);
          if ( (v48 & 0x20000) != 0 )
          {
            v49 = *(_QWORD *)(a4 + 448);
            if ( v49 < v12 )
            {
              v50 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              goto LABEL_209;
            }
            if ( *(_QWORD *)(a4 + 40) > v12 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v12 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v51 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v51 < v49 )
                {
                  if ( (v48 & 0x200) != 0 && v49 != v51 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998679LL);
                    v12 = v93;
                  }
                  *(_QWORD *)(a4 + 448) = v51;
                }
                goto LABEL_214;
              }
              if ( (v48 & 0x200) == 0 )
                goto LABEL_213;
              v50 = v49 == v12;
LABEL_209:
              if ( !v50 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998679LL);
                v12 = v93;
              }
LABEL_213:
              *(_QWORD *)(a4 + 448) = v12;
            }
          }
LABEL_214:
          *(_QWORD *)(a4 + 40) = v12;
          goto LABEL_215;
        }
        v43 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 480LL);
        v105 = v12;
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998651LL);
          v12 = v93;
        }
        v44 = *(_DWORD *)(a4 + 184);
        if ( (v44 & 0x20000) != 0 )
        {
          v45 = *(_QWORD *)(a4 + 448);
          if ( v45 < v12 )
          {
            v46 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_183;
          }
          if ( *(_QWORD *)(a4 + 40) > v12 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v12 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v47 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v47 < v45 )
              {
                if ( (v44 & 0x200) != 0 && v45 != v47 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998651LL);
                  v12 = v93;
                }
                *(_QWORD *)(a4 + 448) = v47;
              }
              goto LABEL_188;
            }
            if ( (v44 & 0x200) == 0 )
              goto LABEL_187;
            v46 = v45 == v12;
LABEL_183:
            if ( !v46 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998651LL);
              v12 = v93;
            }
LABEL_187:
            *(_QWORD *)(a4 + 448) = v12;
          }
        }
LABEL_188:
        *(_QWORD *)(a4 + 40) = v12;
        NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v43, 0LL);
        NtfsPrepareForCriticalIo(a1, v104, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL), 3);
        goto LABEL_189;
      }
      memset(v118, 0, 0x58uLL);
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
              (__int64)v118)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998364, v24, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3BDCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 998364LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 998364LL);
      }
      v25 = *(_QWORD *)(a4 + 32);
      if ( (__int64)(((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(*(_QWORD *)&v118[2] + 24LL) - v25) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 352LL) )
      {
        NtfsConvertToNonresident(a1, v10, *(int **)v118, 1, v118);
LABEL_132:
        if ( *(_QWORD *)&v118[4] )
        {
          CcUnpinData(*(PVOID *)&v118[4]);
          *(_QWORD *)&v118[4] = 0LL;
        }
        if ( *(_QWORD *)&v118[10] )
        {
          CcUnpinData(*(PVOID *)&v118[10]);
          *(_QWORD *)&v118[10] = 0LL;
        }
        if ( *(_QWORD *)&v118[18] )
        {
          CcUnpinData(*(PVOID *)&v118[18]);
          *(_QWORD *)&v118[18] = 0LL;
        }
        goto LABEL_138;
      }
      if ( (unsigned int)v12 <= (unsigned int)v25 )
        v26 = (unsigned int)v12;
      else
        v26 = *(unsigned int *)(a4 + 40);
      v113 = v94 == 0;
      LOBYTE(v92) = 0;
      LOBYTE(v91) = v94 == 0;
      LOBYTE(v90) = 0;
      LOBYTE(Priority[0]) = 1;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        v10,
        v26,
        0LL,
        v12 - v26,
        Priority[0],
        v90,
        v91,
        v92,
        v118);
      v27 = *(_DWORD *)(a4 + 184);
      if ( (v27 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < v12 )
      {
        v28 = *(_QWORD *)(a4 + 448);
        if ( v12 < v28 )
          v28 = v12;
        if ( v28 > *(_QWORD *)(a4 + 40) )
        {
          if ( (v27 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998416LL);
            v12 = v93;
          }
          v29 = *(_DWORD *)(a4 + 184);
          if ( (v29 & 0x20000) == 0 )
            goto LABEL_104;
          v30 = *(_QWORD *)(a4 + 448);
          if ( v30 < v28 )
          {
            if ( (v29 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998416LL);
              goto LABEL_79;
            }
LABEL_80:
            *(_QWORD *)(a4 + 448) = v28;
            *(_QWORD *)(a4 + 40) = v28;
            goto LABEL_105;
          }
          if ( *(_QWORD *)(a4 + 40) > v28 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
            {
              if ( (v29 & 0x200) != 0 && v30 != v28 )
              {
                if ( !NtfsStatusDebugFlags )
                {
LABEL_79:
                  v12 = v93;
                  *(_QWORD *)(a4 + 448) = v28;
                  *(_QWORD *)(a4 + 40) = v28;
                  goto LABEL_105;
                }
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998416LL);
                v12 = v93;
              }
              goto LABEL_80;
            }
            if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v29 & 0x200) == 0 || v30 == 0x7FFFFFFFFFFFFFFFLL )
              {
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998416LL);
                v12 = v93;
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v31 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v31 >= v30 )
              {
                *(_QWORD *)(a4 + 40) = v28;
              }
              else if ( (v29 & 0x200) == 0 || v30 == v31 )
              {
                *(_QWORD *)(a4 + 448) = v31;
                *(_QWORD *)(a4 + 40) = v28;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998416LL);
                v12 = v93;
                *(_QWORD *)(a4 + 448) = v31;
                *(_QWORD *)(a4 + 40) = v28;
              }
            }
          }
          else
          {
LABEL_104:
            *(_QWORD *)(a4 + 40) = v28;
          }
        }
      }
LABEL_105:
      *(_QWORD *)(a4 + 32) = v12;
      v32 = *(_DWORD *)(a4 + 184);
      if ( (v32 & 8) == 0 )
      {
LABEL_131:
        v11 = 0;
        v101 = 0;
        goto LABEL_132;
      }
      *(_DWORD *)(a4 + 24) = (v12 + 7) & 0xFFFFFFF8;
      if ( (v32 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 998426LL);
        v12 = v93;
      }
      v33 = *(_DWORD *)(a4 + 184);
      if ( (v33 & 0x20000) != 0 )
      {
        v34 = *(_QWORD *)(a4 + 448);
        if ( v34 < v12 )
        {
          v35 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_125;
        }
        if ( *(_QWORD *)(a4 + 40) > v12 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v12 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v36 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v34 )
            {
              if ( (v33 & 0x200) != 0 && v34 != v36 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998426LL);
                v12 = v93;
              }
              *(_QWORD *)(a4 + 448) = v36;
            }
            goto LABEL_130;
          }
          if ( (v33 & 0x200) == 0 )
            goto LABEL_129;
          v35 = v34 == v12;
LABEL_125:
          if ( !v35 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 998426LL);
            v12 = v93;
          }
LABEL_129:
          *(_QWORD *)(a4 + 448) = v12;
        }
      }
LABEL_130:
      *(_QWORD *)(a4 + 40) = v12;
      *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
      goto LABEL_131;
    }
LABEL_39:
    local_unwind_0();
    return v102;
  }
  if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
  {
    v105 = v12;
    v16 = *(_QWORD *)(a4 + 32);
    v93 = v16;
    v17 = *(_QWORD *)(a4 + 40);
    if ( v17 < v16 )
    {
      if ( v12 > v17 )
        v12 = *(_QWORD *)(a4 + 40);
      v105 = v12;
    }
    v120[0] = v15;
    v120[1] = v16;
    v120[2] = v12;
    NtfsWriteFileSizes(a1, a4, v120, 1, 1, 1);
  }
  if ( a6 )
  {
    NtfsUpdateScbFromFileObject((__int64)a2, a4, 1);
    if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v10, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( *(_DWORD *)(a4 + 436) && !*(_DWORD *)(a4 + 192) )
      NtfsUpdateFileDupInfo(a1, v10, (_QWORD *)a5);
  }
  if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_345:
  if ( v95 )
    NtfsRollBackPageFileSize(a1, a4, v110);
  if ( !v96 || (*(_DWORD *)(a4 + 184) & 0x400) != 0 )
    return 0LL;
  NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return 0LL;
}
