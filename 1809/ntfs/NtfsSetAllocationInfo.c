/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C00E06D4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C2E0 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0017AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0051670 (TxfOverwriteAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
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
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0123450 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsAddSparseAllocation @ 0x1C0127C10 (NtfsAddSparseAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0178168 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01B9F44 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C01EBA78 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C022696C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v8; // r12
  __int64 v10; // r14
  __int64 result; // rax
  __int64 v12; // r15
  int v13; // r9d
  __int64 v14; // rdi
  __int64 v15; // rax
  char v16; // al
  int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // ecx
  signed __int64 v24; // rdx
  bool v25; // zf
  signed __int64 v26; // r14
  int v27; // ecx
  signed __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // rdi
  __int64 v31; // rax
  __int64 v32; // r11
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned __int64 v35; // rdx
  int v36; // ecx
  int v37; // eax
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // r14
  int v41; // edx
  signed __int64 v42; // rcx
  bool v43; // zf
  signed __int64 v44; // rdi
  int v45; // edx
  signed __int64 v46; // rcx
  bool v47; // zf
  signed __int64 v48; // rdi
  __int64 v49; // rdi
  __int64 v50; // r11
  char v51; // r10
  unsigned int v52; // r10d
  __int64 v53; // r15
  int v54; // edx
  _QWORD *v55; // r14
  _QWORD *v56; // rdi
  __int64 v57; // rcx
  _QWORD *v58; // rax
  __int64 v59; // rax
  unsigned int v60; // ecx
  __int64 v61; // rcx
  _QWORD *v62; // rax
  int v63; // eax
  __int64 v64; // r10
  _QWORD *i; // r14
  __int64 v66; // rdi
  __int64 v67; // rax
  char v68; // al
  char v69; // [rsp+50h] [rbp-E8h]
  char v70; // [rsp+51h] [rbp-E7h]
  char v71; // [rsp+52h] [rbp-E6h]
  char v72; // [rsp+53h] [rbp-E5h]
  __int64 v73; // [rsp+58h] [rbp-E0h]
  __int64 v74; // [rsp+58h] [rbp-E0h]
  char v75; // [rsp+60h] [rbp-D8h]
  char v76; // [rsp+61h] [rbp-D7h]
  char v77; // [rsp+62h] [rbp-D6h]
  int v78; // [rsp+64h] [rbp-D4h]
  __int64 v79; // [rsp+70h] [rbp-C8h]
  __int64 v80; // [rsp+78h] [rbp-C0h]
  __int64 v81; // [rsp+80h] [rbp-B8h]
  _QWORD v82[2]; // [rsp+90h] [rbp-A8h] BYREF
  int v83[38]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = (__int64)a2;
  v10 = *(_QWORD *)(a4 + 168);
  v79 = v10;
  v75 = 0;
  v72 = 0;
  v77 = 0;
  v76 = 0;
  v69 = 0;
  a6 = 0;
  v70 = 0;
  v71 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v12 = a5;
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  v14 = **(_QWORD **)(a3 + 24);
  v73 = v14;
  v80 = *(_QWORD *)(a4 + 24);
  v82[1] = v80;
  v81 = v14 - v80;
  if ( v14 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL) || v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 997274LL);
    return 3221225485LL;
  }
  else
  {
    if ( v14 >= *(_QWORD *)(a4 + 32) )
      goto LABEL_12;
    result = NtfsPrepareToShrinkFileSize(a1);
    if ( !(_DWORD)result )
    {
      v76 = 1;
LABEL_12:
      if ( *(_QWORD *)(a1 + 360) && v14 < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
      {
        if ( v14 )
        {
          LOBYTE(v13) = 1;
          if ( (unsigned int)TxfSetAttrSize(a1, a4, v8, v13, v14, 1) )
            goto LABEL_171;
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        if ( v14 == *(_QWORD *)(a4 + 32) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
LABEL_171:
          v49 = a3;
          goto LABEL_172;
        }
      }
      if ( v14 != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v15 = *(_QWORD *)(v8 + 40);
        if ( !v15 || (v25 = *(_QWORD *)(v15 + 8) == 0LL, v16 = 1, v25) )
          v16 = 0;
        v72 = v16;
        if ( !v16 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
          v72 = 1;
          v71 = 1;
        }
      }
      if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      {
        v75 = 1;
LABEL_93:
        if ( !v75 )
        {
          v8 = (__int64)a2;
LABEL_170:
          v12 = a5;
          goto LABEL_171;
        }
LABEL_94:
        v31 = *(_QWORD *)(a4 + 176);
        v32 = *(unsigned int *)(v31 + 472);
        v33 = (v32 + v73) >> *(_BYTE *)(v31 + 480) << *(_BYTE *)(v31 + 480);
        v74 = v33;
        v34 = *(_QWORD *)(a4 + 24);
        if ( v34 < v33 )
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, v33 - v34);
          }
          else
          {
            v35 = v33;
            if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
            {
              v36 = *(_DWORD *)(a4 + 436);
              if ( v36 )
                v35 = -v36 & (unsigned __int64)(v33 + v36 - 1);
            }
            NtfsAddAllocation(
              a1,
              a2,
              a4,
              (v32 + v34) >> *(_BYTE *)(v31 + 480),
              (__int64)(v32 + v35 - v34) >> *(_BYTE *)(v31 + 480),
              0,
              0LL);
          }
          v8 = (__int64)a2;
          if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
LABEL_166:
          if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
          {
            NtfsPreloadAllocationInternal(
              a1,
              a4,
              0,
              0LL,
              (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
              0LL);
            v49 = a3;
            NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL), 3);
            v12 = a5;
LABEL_172:
            if ( v80 != *(_QWORD *)(a4 + 24) )
            {
              *(_DWORD *)(v8 + 80) |= 0x2000u;
              v77 = 1;
            }
            if ( v76 )
            {
              NtfsUpdateFileTimestampsForModification(v8, v10, v12);
            }
            else
            {
              if ( (*(_DWORD *)(v12 + 4) & 0x20) != 0 )
              {
                NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
              }
              else
              {
                v82[0] = MEMORY[0xFFFFF78000000014];
                NtfsUpdateFileTimestampsFromNonpagedFcb(v10, v82);
                if ( (v51 & 4) == 0 )
                  *(_QWORD *)(v10 + 144) = v50;
                v52 = 6291456;
              }
              if ( (v52 & *(_DWORD *)(v12 + 4)) != v52 )
                _InterlockedOr((volatile signed __int32 *)(v12 + 4), v52);
            }
            NtfsUpdateScbFromFileObject(v8, a4, 1);
            if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v10, 0LL);
            if ( v77 && (*(_DWORD *)(a4 + 184) & 4) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
            v53 = *(_QWORD *)(a1 + 64);
            v54 = *(_DWORD *)(a1 + 12);
            if ( (v54 & 0x80000) == 0 )
            {
              if ( *(_QWORD *)(a1 + 216) )
              {
                NtfsWriteUsnJournalChanges(a1);
                v54 = *(_DWORD *)(a1 + 12);
              }
              if ( (v54 & 4) != 0 )
                NtfsUpdateStandardInformationForExclusiveFcbs(a1);
              NtfsCommitCurrentTransaction(a1);
              while ( 1 )
              {
                v55 = *(_QWORD **)(a1 + 128);
                if ( v55 == (_QWORD *)(a1 + 128) )
                  break;
                v56 = v55 - 2;
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, v55[2], 1);
                v57 = *(v55 - 2);
                v58 = (_QWORD *)*(v55 - 1);
                if ( *(_QWORD **)(*v56 + 8LL) != v56 || (_QWORD *)*v58 != v56 )
                  __fastfail(3u);
                *v58 = v57;
                *(_QWORD *)(v57 + 8) = v58;
                v59 = v56[4];
                v60 = *(_DWORD *)(v59 + 604);
                if ( *(_DWORD *)(v59 + 600) > v60 )
                {
                  *(_DWORD *)(v59 + 600) = v60;
                  v59 = v56[4];
                }
                *(_DWORD *)(v59 + 604) = -1;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v56[4] + 168LL), 0);
                v61 = *v55;
                v62 = (_QWORD *)v55[1];
                if ( *(_QWORD **)(*v55 + 8LL) != v55 || (_QWORD *)*v62 != v55 )
                  __fastfail(3u);
                *v62 = v61;
                *(_QWORD *)(v61 + 8) = v62;
                if ( *((_DWORD *)v56 + 10) == 32 )
                  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v55 - 2);
                else
                  ExFreePoolWithTag(v55 - 2, 0);
              }
              *(_QWORD *)(a1 + 144) = 0LL;
              if ( !*(_DWORD *)(v53 + 4768) )
              {
                v63 = *(_DWORD *)(a1 + 4);
                if ( (v63 & 0x2000) != 0 )
                {
                  *(_DWORD *)(a1 + 4) = v63 & 0xFFFFDFFF;
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v53 + 40) + 168LL), 0);
                }
              }
              *(_DWORD *)(a1 + 4) &= ~0x2000u;
              for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), 1831, 0LL);
                    i;
                    i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), 1831, (__int64)i) )
              {
                v66 = i[10];
                if ( v66 )
                {
                  i[3] = *(_QWORD *)(v66 + 24);
                  v67 = *(_QWORD *)(v66 + 176);
                  if ( v66 == *(_QWORD *)(v67 + 48) || v66 == *(_QWORD *)(v67 + 200) )
                  {
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v66 + 608), 0LL);
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v66 + 640), 0LL);
                    v64 = 0LL;
                  }
                  i[4] = *(_QWORD *)(v66 + 32);
                  i[5] = *(_QWORD *)(v66 + 40);
                  i[6] = *(_QWORD *)(v66 + 448);
                  i[7] = *(_QWORD *)(v66 + 456);
                  if ( (*(_DWORD *)(*(_QWORD *)(v66 + 168) + 4LL) & 4) != 0 )
                  {
                    i[8] = 0x7FFFFFFFFFFFFFFFLL;
                    i[9] = v64;
                  }
                  *((_DWORD *)i + 22) = *(_DWORD *)(v66 + 184) & 0x208;
                }
              }
              v10 = v79;
              v49 = a3;
            }
            if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
            {
              NtfsTagFileForStorageNotification(a1, v49, a4, 1LL, v81, &a6);
              v68 = v70;
              if ( a6 )
                v68 = 0;
              v70 = v68;
            }
            if ( v72 )
            {
              if ( *(_DWORD *)(a1 + 20) )
                NtfsCheckpointCurrentTransaction(a1);
              NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v8, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
            }
            if ( v69 )
            {
              if ( *(_QWORD *)&v83[4] )
              {
                CcUnpinData(*(PVOID *)&v83[4]);
                *(_QWORD *)&v83[4] = 0LL;
              }
              if ( *(_QWORD *)&v83[10] )
              {
                CcUnpinData(*(PVOID *)&v83[10]);
                *(_QWORD *)&v83[10] = 0LL;
              }
              if ( *(_QWORD *)&v83[18] )
              {
                CcUnpinData(*(PVOID *)&v83[18]);
                *(_QWORD *)&v83[18] = 0LL;
              }
            }
            NtfsUpdateFileDupInfo(a1, v10, (_QWORD *)a5);
            if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
              v71 = 0;
            }
            if ( v70 )
              NtfsRollBackPageFileSize(a1, a4, v80);
            if ( v71 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
              NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            return 0LL;
          }
          goto LABEL_170;
        }
        if ( v34 <= v33 )
        {
          v8 = (__int64)a2;
          goto LABEL_166;
        }
        if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
        {
          v37 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL, v80, &a6);
          v78 = v37;
          if ( a6 )
          {
            v70 = 1;
            v81 = v74;
          }
          if ( v37 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v37, 997602LL);
            NtfsRaiseStatusInternal(a1, v78, 0, 0, 997602LL);
          }
        }
        v38 = *(_QWORD *)(a4 + 32);
        if ( v74 >= v38 )
        {
LABEL_164:
          v8 = (__int64)a2;
          NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          goto LABEL_166;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v74, v38 - v74, 0LL);
        v39 = *(_DWORD *)(a4 + 184);
        if ( (v39 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v74 )
        {
LABEL_137:
          *(_QWORD *)(a4 + 32) = v74;
          if ( v74 >= *(_QWORD *)(a4 + 40) )
          {
LABEL_160:
            if ( v74 < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0) )
              *(_QWORD *)(a4 + 448) = v74;
            goto LABEL_164;
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997636LL);
          v45 = *(_DWORD *)(a4 + 184);
          if ( (v45 & 0x20000) != 0 )
          {
            v46 = *(_QWORD *)(a4 + 448);
            if ( v46 < v74 )
            {
              v47 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              goto LABEL_155;
            }
            if ( *(_QWORD *)(a4 + 40) > v74 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v74 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v48 = (v74 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v48 < v46 )
                {
                  if ( (v45 & 0x200) != 0 && v46 != v48 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997636LL);
                  *(_QWORD *)(a4 + 448) = v48;
                }
                goto LABEL_159;
              }
              if ( (v45 & 0x200) == 0 )
                goto LABEL_158;
              v47 = v46 == v74;
LABEL_155:
              if ( !v47 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997636LL);
LABEL_158:
              *(_QWORD *)(a4 + 448) = v74;
            }
          }
LABEL_159:
          *(_QWORD *)(a4 + 40) = v74;
          goto LABEL_160;
        }
        v40 = *(_QWORD *)(a4 + 448);
        if ( v74 < v40 )
          v40 = v74;
        if ( v40 <= *(_QWORD *)(a4 + 40) )
        {
LABEL_136:
          v10 = v79;
          goto LABEL_137;
        }
        if ( (v39 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997628LL);
        v41 = *(_DWORD *)(a4 + 184);
        if ( (v41 & 0x20000) != 0 )
        {
          v42 = *(_QWORD *)(a4 + 448);
          if ( v42 < v40 )
          {
            v43 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_131;
          }
          if ( *(_QWORD *)(a4 + 40) > v40 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v44 < v42 )
              {
                if ( (v41 & 0x200) != 0 && v42 != v44 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997628LL);
                *(_QWORD *)(a4 + 448) = v44;
              }
              goto LABEL_135;
            }
            if ( (v41 & 0x200) == 0 )
              goto LABEL_134;
            v43 = v42 == v40;
LABEL_131:
            if ( !v43 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997628LL);
LABEL_134:
            *(_QWORD *)(a4 + 448) = v40;
          }
        }
LABEL_135:
        *(_QWORD *)(a4 + 40) = v40;
        goto LABEL_136;
      }
      memset(v83, 0, 0x58uLL);
      v69 = 1;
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
              (__int64)v83)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 997409, v17, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3821LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 997409LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 997409LL);
      }
      v18 = *(_QWORD *)(a4 + 24);
      if ( v14 > v18 )
      {
        NtfsConvertToNonresident(a1, v10, *(int **)v83, 1, v83);
        goto LABEL_94;
      }
      v19 = ((_DWORD)v14 + 7) & 0xFFFFFFF8;
      v73 = v19;
      if ( (_DWORD)v19 == (_DWORD)v18 )
        goto LABEL_171;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v10, v19, 0LL, 0, 1, 0, v72 == 0, 0, (__int64 *)v83);
      NtfsCleanupAttributeContext(v20, v83);
      v69 = 0;
      v21 = *(_QWORD *)(a4 + 32);
      if ( v19 < v21 )
        NtfsPostUsnChangeWithOverrideOption(a1, v19, v21 - v19, 0LL);
      *(_DWORD *)(a4 + 24) = v19;
      v22 = *(_DWORD *)(a4 + 184);
      if ( (v22 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v19 )
        goto LABEL_71;
      if ( v19 >= *(_QWORD *)(a4 + 448) )
        v19 = *(_QWORD *)(a4 + 448);
      if ( v19 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_71:
        *(_QWORD *)(a4 + 32) = v73;
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997483LL);
        v27 = *(_DWORD *)(a4 + 184);
        if ( (v27 & 0x20000) == 0 )
          goto LABEL_91;
        v28 = *(_QWORD *)(a4 + 448);
        if ( v28 >= v73 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v73 )
          {
LABEL_91:
            *(_QWORD *)(a4 + 40) = v73;
            *(_QWORD *)(a4 + 456) = v73;
            goto LABEL_93;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            v30 = (v73 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v30 < v28 )
            {
              if ( (v27 & 0x200) != 0 && v28 != v30 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997483LL);
              *(_QWORD *)(a4 + 448) = v30;
            }
            goto LABEL_91;
          }
          if ( (v27 & 0x200) == 0 )
          {
LABEL_90:
            *(_QWORD *)(a4 + 448) = v73;
            goto LABEL_91;
          }
          v29 = v28 == v73;
        }
        else
        {
          v29 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        }
        if ( !v29 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997483LL);
        goto LABEL_90;
      }
      if ( (v22 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997482LL);
      v23 = *(_DWORD *)(a4 + 184);
      if ( (v23 & 0x20000) != 0 )
      {
        v24 = *(_QWORD *)(a4 + 448);
        if ( v24 < v19 )
        {
          v25 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_66;
        }
        if ( *(_QWORD *)(a4 + 40) > v19 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( v19 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v23 & 0x200) != 0 && v24 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997482LL);
              *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v26 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v26 < v24 )
              {
                if ( (v23 & 0x200) != 0 && v24 != v26 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997482LL);
                *(_QWORD *)(a4 + 448) = v26;
              }
              v10 = v79;
            }
            goto LABEL_70;
          }
          if ( (v23 & 0x200) == 0 )
            goto LABEL_69;
          v25 = v24 == v19;
LABEL_66:
          if ( !v25 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997482LL);
LABEL_69:
          *(_QWORD *)(a4 + 448) = v19;
        }
      }
LABEL_70:
      *(_QWORD *)(a4 + 40) = v19;
      goto LABEL_71;
    }
  }
  return result;
}
