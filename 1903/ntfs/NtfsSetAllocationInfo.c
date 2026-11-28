/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C00E2854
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
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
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
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00E8D04 (NtfsUpdateFileTimestampsForModification.c)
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
 *     NtfsTagFileForStorageNotification @ 0x1C017E668 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017EA08 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01CD9B0 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C01FEAFC (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C0231DEC (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v8; // r15
  __int64 v10; // r12
  int v11; // r9d
  __int64 v12; // rsi
  int v13; // r9d
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rsi
  __int64 v18; // r8
  _QWORD *v19; // rsi
  __int64 v20; // r11
  char v21; // r10
  unsigned int v22; // r10d
  __int64 v23; // r15
  int v24; // edx
  _QWORD *v25; // r14
  int v26; // eax
  __int64 v27; // r10
  _QWORD *i; // r14
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  int v34; // ecx
  int v35; // ecx
  int v36; // edx
  bool v37; // al
  int v38; // eax
  __int64 v39; // rax
  char v40; // al
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // ecx
  int v44; // ecx
  signed __int64 v45; // rdx
  bool v46; // zf
  signed __int64 v47; // r14
  int v48; // ecx
  signed __int64 v49; // rdx
  bool v50; // zf
  signed __int64 v51; // rsi
  int v52; // edx
  signed __int64 v53; // rcx
  bool v54; // zf
  signed __int64 v55; // r14
  signed __int64 v56; // rcx
  bool v57; // zf
  signed __int64 v58; // rsi
  _QWORD *v59; // rsi
  __int64 v60; // rcx
  _QWORD *v61; // rax
  __int64 v62; // rax
  unsigned int v63; // ecx
  __int64 v64; // rcx
  _QWORD *v65; // rax
  __int64 result; // rax
  __int64 v67; // [rsp+28h] [rbp-110h]
  int v68; // [rsp+30h] [rbp-108h]
  int v69; // [rsp+38h] [rbp-100h]
  int v70; // [rsp+40h] [rbp-F8h]
  char v71; // [rsp+50h] [rbp-E8h]
  bool v72; // [rsp+51h] [rbp-E7h]
  char v73; // [rsp+52h] [rbp-E6h]
  char v74; // [rsp+53h] [rbp-E5h]
  __int64 v75; // [rsp+58h] [rbp-E0h]
  __int64 v76; // [rsp+58h] [rbp-E0h]
  char v77; // [rsp+60h] [rbp-D8h]
  char v78; // [rsp+61h] [rbp-D7h]
  char v79; // [rsp+62h] [rbp-D6h]
  int v80; // [rsp+64h] [rbp-D4h]
  __int64 v81; // [rsp+78h] [rbp-C0h]
  __int64 v82; // [rsp+80h] [rbp-B8h]
  _QWORD v83[2]; // [rsp+90h] [rbp-A8h] BYREF
  int v84[38]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = (__int64)a2;
  v10 = *(_QWORD *)(a4 + 168);
  v77 = 0;
  v74 = 0;
  v79 = 0;
  v78 = 0;
  memset(v84, 0, 0x58uLL);
  v71 = 0;
  a6 = 0;
  v72 = 0;
  v82 = 0LL;
  v73 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  if ( a5 )
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  v12 = **(_QWORD **)(a3 + 24);
  v75 = v12;
  v81 = *(_QWORD *)(a4 + 24);
  v83[1] = v81;
  if ( v12 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 997475LL);
    return 3221225485LL;
  }
  else
  {
    if ( v12 >= *(_QWORD *)(a4 + 32) )
      goto LABEL_8;
    result = NtfsPrepareToShrinkFileSize(a1, v8, a4, v12);
    if ( !(_DWORD)result )
    {
      v78 = 1;
LABEL_8:
      if ( *(_QWORD *)(a1 + 392) && v12 < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
      {
        if ( v12 )
        {
          LOBYTE(v11) = 1;
          if ( (unsigned int)TxfSetAttrSize(a1, a4, v8, v11, v12, 1) )
            goto LABEL_23;
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        if ( v12 == *(_QWORD *)(a4 + 32) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
          goto LABEL_23;
        }
      }
      if ( v12 != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        v39 = *(_QWORD *)(v8 + 40);
        if ( !v39 || (v46 = *(_QWORD *)(v39 + 8) == 0LL, v40 = 1, v46) )
          v40 = 0;
        v74 = v40;
        if ( !v40 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
          v74 = 1;
          v73 = 1;
        }
      }
      if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      {
        v77 = 1;
        goto LABEL_17;
      }
      v71 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 168),
                               (PCUNICODE_STRING)(a4 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v84)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 997610, v13, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F38EALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 997610LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 997610LL);
      }
      if ( v12 > *(_QWORD *)(a4 + 24) )
      {
        NtfsConvertToNonresident(a1, v10, *(__int64 *)v84, 1, v84);
        goto LABEL_18;
      }
      v14 = ((_DWORD)v12 + 7) & 0xFFFFFFF8;
      v75 = v14;
      if ( (_DWORD)v14 == *(_DWORD *)(a4 + 24) )
        goto LABEL_23;
      LOBYTE(v70) = 0;
      LOBYTE(v69) = v74 == 0;
      LOBYTE(v68) = 0;
      LOBYTE(v67) = 1;
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        v10,
        (unsigned int)v14,
        0LL,
        0,
        v67,
        v68,
        v69,
        v70,
        v84);
      NtfsCleanupAttributeContext(v41, v84);
      v71 = 0;
      v42 = *(_QWORD *)(a4 + 32);
      if ( v14 < v42 )
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v14, v42 - v14, 0LL);
      *(_DWORD *)(a4 + 24) = v14;
      v43 = *(_DWORD *)(a4 + 184);
      if ( (v43 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v14 )
        goto LABEL_158;
      if ( v14 >= *(_QWORD *)(a4 + 448) )
        v14 = *(_QWORD *)(a4 + 448);
      if ( v14 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_158:
        *(_QWORD *)(a4 + 32) = v75;
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997684LL);
        v48 = *(_DWORD *)(a4 + 184);
        if ( (v48 & 0x20000) == 0 )
          goto LABEL_178;
        v49 = *(_QWORD *)(a4 + 448);
        if ( v49 >= v75 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v75 )
          {
LABEL_178:
            *(_QWORD *)(a4 + 40) = v75;
            *(_QWORD *)(a4 + 456) = v75;
LABEL_17:
            if ( !v77 )
            {
LABEL_22:
              v8 = (__int64)a2;
LABEL_23:
              if ( v81 != *(_QWORD *)(a4 + 24) )
              {
                *(_DWORD *)(v8 + 80) |= 0x2000u;
                v79 = 1;
              }
              v19 = (_QWORD *)a5;
              if ( v78 )
              {
                NtfsUpdateFileTimestampsForModification(v8, v10, a5);
              }
              else
              {
                if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
                {
                  NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
                }
                else
                {
                  v83[0] = MEMORY[0xFFFFF78000000014];
                  NtfsUpdateFileTimestampsFromNonpagedFcb(v10, v83);
                  if ( (v21 & 4) == 0 )
                    *(_QWORD *)(v10 + 144) = v20;
                  v22 = 6291456;
                }
                if ( (v22 & *(_DWORD *)(a5 + 4)) != v22 )
                  _InterlockedOr((volatile signed __int32 *)(a5 + 4), v22);
              }
              NtfsUpdateScbFromFileObject(v8, a4, 1);
              if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
                NtfsUpdateStandardInformation(a1, v10, 0LL);
              if ( v79 && (*(_DWORD *)(a4 + 184) & 4) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
              v23 = *(_QWORD *)(a1 + 96);
              v24 = *(_DWORD *)(a1 + 12);
              if ( (v24 & 0x80000) == 0 )
              {
                if ( *(_QWORD *)(a1 + 248) )
                {
                  NtfsWriteUsnJournalChanges(a1);
                  v24 = *(_DWORD *)(a1 + 12);
                }
                if ( (v24 & 4) != 0 )
                  NtfsUpdateStandardInformationForExclusiveFcbs(a1);
                NtfsCommitCurrentTransaction(a1);
                while ( 1 )
                {
                  v25 = *(_QWORD **)(a1 + 160);
                  if ( v25 == (_QWORD *)(a1 + 160) )
                    break;
                  v59 = v25 - 2;
                  NtfsAcquireExclusiveScbEx(a1, v25[2], 1);
                  v60 = *(v25 - 2);
                  v61 = (_QWORD *)*(v25 - 1);
                  if ( *(_QWORD **)(*v59 + 8LL) != v59 || (_QWORD *)*v61 != v59 )
                    __fastfail(3u);
                  *v61 = v60;
                  *(_QWORD *)(v60 + 8) = v61;
                  v62 = v59[4];
                  v63 = *(_DWORD *)(v62 + 604);
                  if ( *(_DWORD *)(v62 + 600) > v63 )
                  {
                    *(_DWORD *)(v62 + 600) = v63;
                    v62 = v59[4];
                  }
                  *(_DWORD *)(v62 + 604) = -1;
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(v59[4] + 168LL), 0);
                  v64 = *v25;
                  v65 = (_QWORD *)v25[1];
                  if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v65 != v25 )
                    __fastfail(3u);
                  *v65 = v64;
                  *(_QWORD *)(v64 + 8) = v65;
                  if ( *((_DWORD *)v59 + 10) == 32 )
                    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v25 - 2);
                  else
                    ExFreePoolWithTag(v25 - 2, 0);
                }
                *(_QWORD *)(a1 + 176) = 0LL;
                if ( !*(_DWORD *)(v23 + 4784) )
                {
                  v26 = *(_DWORD *)(a1 + 4);
                  if ( (v26 & 0x2000) != 0 )
                  {
                    *(_DWORD *)(a1 + 4) = v26 & 0xFFFFDFFF;
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v23 + 40) + 168LL), 0);
                  }
                }
                *(_DWORD *)(a1 + 4) &= ~0x2000u;
                for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                      i;
                      i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
                {
                  v29 = i[10];
                  if ( v29 )
                  {
                    i[3] = *(_QWORD *)(v29 + 24);
                    v30 = *(_QWORD *)(v29 + 176);
                    if ( v29 == *(_QWORD *)(v30 + 48) || v29 == *(_QWORD *)(v30 + 208) )
                    {
                      FsRtlTruncateLargeMcb((PLARGE_MCB)(v29 + 608), 0LL);
                      FsRtlTruncateLargeMcb((PLARGE_MCB)(v29 + 640), 0LL);
                      v27 = 0LL;
                    }
                    i[4] = *(_QWORD *)(v29 + 32);
                    i[5] = *(_QWORD *)(v29 + 40);
                    i[6] = *(_QWORD *)(v29 + 448);
                    i[7] = *(_QWORD *)(v29 + 456);
                    if ( (*(_DWORD *)(*(_QWORD *)(v29 + 168) + 4LL) & 4) != 0 )
                    {
                      i[8] = 0x7FFFFFFFFFFFFFFFLL;
                      i[9] = v27;
                    }
                    *((_DWORD *)i + 22) = *(_DWORD *)(v29 + 184) & 0x208;
                  }
                }
                v19 = (_QWORD *)a5;
              }
              if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
              {
                NtfsTagFileForStorageNotification(a1, a3, a4, 1LL, v82, &a6);
                v37 = v72;
                if ( a6 )
                  v37 = 0;
                v72 = v37;
              }
              if ( v74 )
              {
                if ( *(_DWORD *)(a1 + 20) )
                  NtfsCheckpointCurrentTransaction(a1);
                NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
              }
              if ( v71 )
              {
                if ( *(_QWORD *)&v84[4] )
                {
                  CcUnpinData(*(PVOID *)&v84[4]);
                  *(_QWORD *)&v84[4] = 0LL;
                }
                if ( *(_QWORD *)&v84[10] )
                {
                  CcUnpinData(*(PVOID *)&v84[10]);
                  *(_QWORD *)&v84[10] = 0LL;
                }
                if ( *(_QWORD *)&v84[18] )
                {
                  CcUnpinData(*(PVOID *)&v84[18]);
                  *(_QWORD *)&v84[18] = 0LL;
                }
              }
              NtfsUpdateFileDupInfo(a1, v10, v19);
              if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
              {
                NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
                v73 = 0;
              }
              if ( v72 )
                NtfsRollBackPageFileSize(a1, a4, v81);
              if ( v73 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
                NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
              return 0LL;
            }
LABEL_18:
            v15 = *(_QWORD *)(a4 + 176);
            v16 = *(unsigned int *)(v15 + 480);
            v17 = (v16 + v75) >> *(_BYTE *)(v15 + 488) << *(_BYTE *)(v15 + 488);
            v76 = v17;
            v18 = *(_QWORD *)(a4 + 24);
            if ( v18 <= v17 )
            {
              if ( v18 >= v17 )
                goto LABEL_20;
              if ( *(__int16 *)(a4 + 444) < 0 )
              {
                NtfsAddSparseAllocation(a1, a2, a4, v18, v17 - v18);
              }
              else
              {
                v33 = v17;
                if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
                {
                  v34 = *(_DWORD *)(a4 + 436);
                  if ( v34 )
                    v33 = -v34 & (unsigned __int64)(v17 + v34 - 1);
                }
                LODWORD(v67) = 0;
                NtfsAddAllocation(
                  a1,
                  a2,
                  a4,
                  (v18 + v16) >> *(_BYTE *)(v15 + 488),
                  (__int64)(v16 + v33 - v18) >> *(_BYTE *)(v15 + 488),
                  v67,
                  0LL);
              }
              if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
                _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
              if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
                goto LABEL_20;
              v32 = *(_QWORD *)(a4 + 24) - v81;
              goto LABEL_76;
            }
            if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
            {
              v38 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL, v81, &a6);
              v80 = v38;
              v72 = a6 != 0;
              if ( v38 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v38, 997812LL);
                NtfsRaiseStatusInternal(a1, v80, 0, 0, 997812LL);
              }
            }
            v31 = *(_QWORD *)(a4 + 32);
            if ( v17 >= v31 )
            {
LABEL_74:
              NtfsDeleteAllocation(
                a1,
                a2,
                (struct _CC_FILE_SIZES *)a4,
                (v76 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
                0x7FFFFFFFFFFFFFFFLL,
                1u,
                1);
              if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
                goto LABEL_20;
              v32 = *(_QWORD *)(a4 + 24);
LABEL_76:
              v82 = v32;
LABEL_20:
              if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
              {
                NtfsPreloadAllocationInternal(
                  a1,
                  a4,
                  0,
                  0LL,
                  (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
                  0LL);
                NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7704LL), 3);
              }
              goto LABEL_22;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v17, v31 - v17, 0LL);
            v35 = *(_DWORD *)(a4 + 184);
            if ( (v35 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v17 )
              goto LABEL_87;
            if ( v17 >= *(_QWORD *)(a4 + 448) )
              v17 = *(_QWORD *)(a4 + 448);
            if ( v17 <= *(_QWORD *)(a4 + 40) )
            {
LABEL_87:
              *(_QWORD *)(a4 + 32) = v76;
              if ( v76 >= *(_QWORD *)(a4 + 40) )
              {
LABEL_93:
                if ( v76 < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) != 0 || (*(_BYTE *)(a4 + 496) & 1) != 0) )
                  *(_QWORD *)(a4 + 448) = v76;
                goto LABEL_74;
              }
              if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997846LL);
              v36 = *(_DWORD *)(a4 + 184);
              if ( (v36 & 0x20000) == 0 )
              {
LABEL_92:
                *(_QWORD *)(a4 + 40) = v76;
                goto LABEL_93;
              }
              v56 = *(_QWORD *)(a4 + 448);
              if ( v56 >= v76 )
              {
                if ( *(_QWORD *)(a4 + 40) <= v76 )
                  goto LABEL_92;
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v76 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v58 = (v76 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v58 < v56 )
                  {
                    if ( (v36 & 0x200) != 0 && v56 != v58 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997846LL);
                    *(_QWORD *)(a4 + 448) = v58;
                  }
                  goto LABEL_92;
                }
                if ( (v36 & 0x200) == 0 )
                {
LABEL_222:
                  *(_QWORD *)(a4 + 448) = v76;
                  goto LABEL_92;
                }
                v57 = v56 == v76;
              }
              else
              {
                v57 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              }
              if ( !v57 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997846LL);
              goto LABEL_222;
            }
            if ( (v35 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997838LL);
            v52 = *(_DWORD *)(a4 + 184);
            if ( (v52 & 0x20000) != 0 )
            {
              v53 = *(_QWORD *)(a4 + 448);
              if ( v53 < v17 )
              {
                v54 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                goto LABEL_201;
              }
              if ( *(_QWORD *)(a4 + 40) > v17 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v55 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v55 < v53 )
                  {
                    if ( (v52 & 0x200) != 0 && v53 != v55 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997838LL);
                    *(_QWORD *)(a4 + 448) = v55;
                  }
                  goto LABEL_205;
                }
                if ( (v52 & 0x200) == 0 )
                  goto LABEL_204;
                v54 = v53 == v17;
LABEL_201:
                if ( !v54 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997838LL);
LABEL_204:
                *(_QWORD *)(a4 + 448) = v17;
              }
            }
LABEL_205:
            *(_QWORD *)(a4 + 40) = v17;
            goto LABEL_87;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            v51 = (v75 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v51 < v49 )
            {
              if ( (v48 & 0x200) != 0 && v49 != v51 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997684LL);
              *(_QWORD *)(a4 + 448) = v51;
            }
            goto LABEL_178;
          }
          if ( (v48 & 0x200) == 0 )
          {
LABEL_177:
            *(_QWORD *)(a4 + 448) = v75;
            goto LABEL_178;
          }
          v50 = v49 == v75;
        }
        else
        {
          v50 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        }
        if ( !v50 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997684LL);
        goto LABEL_177;
      }
      if ( (v43 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997683LL);
      v44 = *(_DWORD *)(a4 + 184);
      if ( (v44 & 0x20000) != 0 )
      {
        v45 = *(_QWORD *)(a4 + 448);
        if ( v45 < v14 )
        {
          v46 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_153;
        }
        if ( *(_QWORD *)(a4 + 40) > v14 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( v14 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v44 & 0x200) != 0 && v45 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997683LL);
              *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v47 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v47 < v45 )
              {
                if ( (v44 & 0x200) != 0 && v45 != v47 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997683LL);
                *(_QWORD *)(a4 + 448) = v47;
              }
            }
            goto LABEL_157;
          }
          if ( (v44 & 0x200) == 0 )
            goto LABEL_156;
          v46 = v45 == v14;
LABEL_153:
          if ( !v46 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997683LL);
LABEL_156:
          *(_QWORD *)(a4 + 448) = v14;
        }
      }
LABEL_157:
      *(_QWORD *)(a4 + 40) = v14;
      goto LABEL_158;
    }
  }
  return result;
}
