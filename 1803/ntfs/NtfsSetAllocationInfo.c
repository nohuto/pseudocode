/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C00BD950
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00076B0 (NtfsUpdateFileDupInfo.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BE30 (NtfsUpdateScbFromFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BE858 (NtfsUpdateScbSnapshots.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00E5030 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsTagFileForStorageNotification @ 0x1C011E4EC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C011F95C (NtfsPrepareForCriticalIo.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C019EB60 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C01CC8D4 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C01FE4E4 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r14
  __int64 v9; // r13
  __int64 v10; // r12
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // r15
  _QWORD *v19; // r14
  int v20; // eax
  int v21; // r9d
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // ecx
  int v27; // ecx
  signed __int64 v28; // rdx
  bool v29; // zf
  __int64 v30; // rax
  char v31; // al
  unsigned __int64 v32; // rdx
  int v33; // ecx
  __int64 v34; // rax
  int v35; // ecx
  int v36; // edx
  int v37; // eax
  char v38; // cl
  signed __int64 v39; // r14
  int v40; // ecx
  signed __int64 v41; // rdx
  bool v42; // zf
  signed __int64 v43; // rsi
  int v44; // edx
  signed __int64 v45; // rcx
  bool v46; // zf
  signed __int64 v47; // r14
  signed __int64 v48; // rcx
  bool v49; // zf
  signed __int64 v50; // rsi
  _QWORD *v51; // rsi
  __int64 v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // rax
  unsigned int v55; // ecx
  __int64 v56; // rcx
  _QWORD *v57; // rax
  __int64 result; // rax
  int v59; // [rsp+28h] [rbp-100h]
  int v60; // [rsp+30h] [rbp-F8h]
  int v61; // [rsp+38h] [rbp-F0h]
  int v62; // [rsp+40h] [rbp-E8h]
  char v63; // [rsp+50h] [rbp-D8h]
  char v64; // [rsp+51h] [rbp-D7h]
  char v65; // [rsp+52h] [rbp-D6h]
  __int64 v66; // [rsp+58h] [rbp-D0h]
  __int64 v67; // [rsp+58h] [rbp-D0h]
  char v68; // [rsp+60h] [rbp-C8h]
  int v69; // [rsp+64h] [rbp-C4h]
  __int64 v70; // [rsp+70h] [rbp-B8h]
  __int64 v71; // [rsp+78h] [rbp-B0h]
  PVOID v72[19]; // [rsp+90h] [rbp-98h] BYREF
  char v76; // [rsp+158h] [rbp+30h]

  v7 = a2;
  v9 = *(_QWORD *)(a4 + 168);
  v76 = 0;
  v65 = 0;
  v68 = 0;
  v63 = 0;
  v64 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v10 = a5;
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  v12 = **(_QWORD **)(a3 + 24);
  v66 = v12;
  v70 = *(_QWORD *)(a4 + 24);
  v71 = v12 - v70;
  if ( v12 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7424LL) )
  {
    if ( v12 < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, v7, a4, v12);
      if ( (_DWORD)result )
        return result;
    }
    if ( *(_QWORD *)(a1 + 360) && v66 < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v66 )
      {
        LOBYTE(v11) = 1;
        if ( (unsigned int)TxfSetAttrSize(a1, a4, v7, v11, v66, 1) )
          goto LABEL_18;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v66 == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
        goto LABEL_18;
      }
    }
    if ( v66 != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v30 = *(_QWORD *)(v7 + 40);
      if ( !v30 || (v29 = *(_QWORD *)(v30 + 8) == 0LL, v31 = 1, v29) )
        v31 = 0;
      v65 = v31;
      if ( !v31 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v65 = 1;
      }
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v76 = 1;
      goto LABEL_13;
    }
    memset(v72, 0, 0x58uLL);
    v63 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a4 + 168),
                             (PCUNICODE_STRING)(a4 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (unsigned int)v72)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 996517, v21, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F34A5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 996517LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 996517LL);
    }
    v22 = *(_QWORD *)(a4 + 24);
    if ( v66 > v22 )
    {
      NtfsConvertToNonresident(a1, v9, (__int64)v72);
      goto LABEL_14;
    }
    v23 = ((_DWORD)v66 + 7) & 0xFFFFFFF8;
    v66 = v23;
    if ( (_DWORD)v23 == (_DWORD)v22 )
      goto LABEL_18;
    LOBYTE(v62) = 0;
    LOBYTE(v61) = v65 == 0;
    LOBYTE(v60) = 0;
    LOBYTE(v59) = 1;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v9, (unsigned int)v23, 0LL, 0, v59, v60, v61, v62, v72);
    NtfsCleanupAttributeContext(v24, v72);
    v63 = 0;
    v25 = *(_QWORD *)(a4 + 32);
    if ( v23 < v25 )
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v23, v25 - v23, 0LL);
    *(_DWORD *)(a4 + 24) = v23;
    v26 = *(_DWORD *)(a4 + 184);
    if ( (v26 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v23 )
      goto LABEL_134;
    if ( v23 >= *(_QWORD *)(a4 + 448) )
      v23 = *(_QWORD *)(a4 + 448);
    if ( v23 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_134:
      *(_QWORD *)(a4 + 32) = v66;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 996591LL);
      v40 = *(_DWORD *)(a4 + 184);
      if ( (v40 & 0x20000) == 0 )
        goto LABEL_154;
      v41 = *(_QWORD *)(a4 + 448);
      if ( v41 >= v66 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v66 )
        {
LABEL_154:
          *(_QWORD *)(a4 + 40) = v66;
          *(_QWORD *)(a4 + 456) = v66;
LABEL_13:
          if ( !v76 )
          {
LABEL_17:
            v10 = a5;
LABEL_18:
            v17 = a3;
LABEL_19:
            if ( v70 != *(_QWORD *)(a4 + 24) )
            {
              *(_DWORD *)(v7 + 80) |= 0x2000u;
              v68 = 1;
            }
            if ( v10 )
              _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x700000u);
            else
              *(_DWORD *)(v7 + 80) |= 0x1000u;
            NtfsUpdateScbFromFileObject(v7, a4, 1);
            if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v9, 0LL);
            if ( v68 )
              _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
            v18 = *(_QWORD *)(a1 + 64);
            if ( (*(_DWORD *)(a1 + 12) & 0x80000) == 0 )
            {
              if ( *(_QWORD *)(a1 + 216) )
                NtfsWriteUsnJournalChanges(a1);
              if ( (*(_DWORD *)(a1 + 16) & 1) != 0 )
                NtfsUpdateStandardInformationForExclusiveFcbs(a1);
              NtfsCommitCurrentTransaction(a1);
              while ( 1 )
              {
                v19 = *(_QWORD **)(a1 + 128);
                if ( v19 == (_QWORD *)(a1 + 128) )
                  break;
                v51 = v19 - 2;
                NtfsAcquireExclusiveScbEx(a1, v19[2], 1);
                v52 = *(v19 - 2);
                v53 = (_QWORD *)*(v19 - 1);
                if ( *(_QWORD **)(*v51 + 8LL) != v51 || (_QWORD *)*v53 != v51 )
                  __fastfail(3u);
                *v53 = v52;
                *(_QWORD *)(v52 + 8) = v53;
                v54 = v51[4];
                v55 = *(_DWORD *)(v54 + 604);
                if ( *(_DWORD *)(v54 + 600) > v55 )
                {
                  *(_DWORD *)(v54 + 600) = v55;
                  v54 = v51[4];
                }
                *(_DWORD *)(v54 + 604) = -1;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v51[4] + 168LL), 0);
                v56 = *v19;
                v57 = (_QWORD *)v19[1];
                if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v57 != v19 )
                  __fastfail(3u);
                *v57 = v56;
                *(_QWORD *)(v56 + 8) = v57;
                if ( *((_DWORD *)v51 + 10) == 32 )
                  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v19 - 2);
                else
                  ExFreePoolWithTag(v19 - 2, 0);
              }
              *(_QWORD *)(a1 + 144) = 0LL;
              if ( !*(_DWORD *)(v18 + 4768) )
              {
                v20 = *(_DWORD *)(a1 + 4);
                if ( (v20 & 0x2000) != 0 )
                {
                  *(_DWORD *)(a1 + 4) = v20 & 0xFFFFDFFF;
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v18 + 40) + 168LL), 0);
                }
              }
              *(_DWORD *)(a1 + 4) &= ~0x2000u;
              NtfsUpdateScbSnapshots(a1);
              v7 = a2;
              v17 = a3;
            }
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            {
              v37 = NtfsTagFileForStorageNotification(a1, v17, a4, 1LL, v71);
              v38 = v64;
              if ( v37 >= 0 )
                v38 = 0;
              v64 = v38;
            }
            if ( v65 )
            {
              if ( *(_DWORD *)(a1 + 24) )
                NtfsCheckpointCurrentTransaction(a1);
              NtfsSetBothCacheSizes(a1, v7, (unsigned __int64 *)(a4 + 24), a4);
            }
            if ( v63 )
            {
              if ( v72[2] )
              {
                CcUnpinData(v72[2]);
                v72[2] = 0LL;
              }
              if ( v72[5] )
              {
                CcUnpinData(v72[5]);
                v72[5] = 0LL;
              }
              if ( v72[9] )
              {
                CcUnpinData(v72[9]);
                v72[9] = 0LL;
              }
            }
            NtfsUpdateFileDupInfo(a1, v9, (_QWORD *)v10);
            if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
              NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            if ( v64 )
              NtfsRollBackPageFileSize(a1, a4, v70);
            return 0LL;
          }
LABEL_14:
          v13 = *(_QWORD *)(a4 + 176);
          v14 = *(unsigned int *)(v13 + 472);
          v15 = (v14 + v66) >> *(_BYTE *)(v13 + 480) << *(_BYTE *)(v13 + 480);
          v67 = v15;
          v16 = *(_QWORD *)(a4 + 24);
          if ( v16 < v15 )
          {
            if ( *(__int16 *)(a4 + 444) < 0 )
            {
              NtfsAddSparseAllocation(a1, v15 - v16);
            }
            else
            {
              v32 = v15;
              if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
              {
                v33 = *(_DWORD *)(a4 + 436);
                if ( v33 )
                  v32 = -v33 & (unsigned __int64)(v15 + v33 - 1);
              }
              NtfsAddAllocation(a1, (__int64)(v14 + v32 - v16) >> *(_BYTE *)(v13 + 480), 0, 0LL);
            }
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
LABEL_16:
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            {
              NtfsPreloadAllocation(
                a1,
                a4,
                0LL,
                (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL));
              v17 = a3;
              NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7424LL), 3);
              v10 = a5;
              goto LABEL_19;
            }
            goto LABEL_17;
          }
          if ( v16 <= v15 )
            goto LABEL_16;
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
          {
            v69 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL, v70);
            if ( v69 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v69, 996694LL);
              NtfsRaiseStatusInternal(a1, v69, 0, 0, 996694LL);
            }
            v64 = 1;
            v71 = v15;
          }
          v34 = *(_QWORD *)(a4 + 32);
          if ( v15 >= v34 )
          {
LABEL_84:
            NtfsDeleteAllocation(a1, -1, 1, 1);
            goto LABEL_16;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v15, v34 - v15, 0LL);
          v35 = *(_DWORD *)(a4 + 184);
          if ( (v35 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v15 )
            goto LABEL_86;
          if ( v15 >= *(_QWORD *)(a4 + 448) )
            v15 = *(_QWORD *)(a4 + 448);
          if ( v15 <= *(_QWORD *)(a4 + 40) )
          {
LABEL_86:
            *(_QWORD *)(a4 + 32) = v67;
            if ( v67 >= *(_QWORD *)(a4 + 40) )
              goto LABEL_92;
            if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 996740LL);
            v36 = *(_DWORD *)(a4 + 184);
            if ( (v36 & 0x20000) == 0 )
            {
LABEL_91:
              *(_QWORD *)(a4 + 40) = v67;
LABEL_92:
              if ( v67 < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) != 0 || (*(_BYTE *)(a4 + 496) & 1) != 0) )
                *(_QWORD *)(a4 + 448) = v67;
              v7 = a2;
              goto LABEL_84;
            }
            v48 = *(_QWORD *)(a4 + 448);
            if ( v48 >= v67 )
            {
              if ( *(_QWORD *)(a4 + 40) <= v67 )
                goto LABEL_91;
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v67 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v50 = (v67 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v50 < v48 )
                {
                  if ( (v36 & 0x200) != 0 && v48 != v50 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996740LL);
                  *(_QWORD *)(a4 + 448) = v50;
                }
                goto LABEL_91;
              }
              if ( (v36 & 0x200) == 0 )
              {
LABEL_201:
                *(_QWORD *)(a4 + 448) = v67;
                goto LABEL_91;
              }
              v49 = v48 == v67;
            }
            else
            {
              v49 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            }
            if ( !v49 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996740LL);
            goto LABEL_201;
          }
          if ( (v35 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 996732LL);
          v44 = *(_DWORD *)(a4 + 184);
          if ( (v44 & 0x20000) != 0 )
          {
            v45 = *(_QWORD *)(a4 + 448);
            if ( v45 < v15 )
            {
              v46 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              goto LABEL_180;
            }
            if ( *(_QWORD *)(a4 + 40) > v15 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v47 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v47 < v45 )
                {
                  if ( (v44 & 0x200) != 0 && v45 != v47 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996732LL);
                  *(_QWORD *)(a4 + 448) = v47;
                }
                goto LABEL_184;
              }
              if ( (v44 & 0x200) == 0 )
                goto LABEL_183;
              v46 = v45 == v15;
LABEL_180:
              if ( !v46 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996732LL);
LABEL_183:
              *(_QWORD *)(a4 + 448) = v15;
            }
          }
LABEL_184:
          *(_QWORD *)(a4 + 40) = v15;
          goto LABEL_86;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v43 = (v66 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 < v41 )
          {
            if ( (v40 & 0x200) != 0 && v41 != v43 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996591LL);
            *(_QWORD *)(a4 + 448) = v43;
          }
          goto LABEL_154;
        }
        if ( (v40 & 0x200) == 0 )
        {
LABEL_153:
          *(_QWORD *)(a4 + 448) = v66;
          goto LABEL_154;
        }
        v42 = v41 == v66;
      }
      else
      {
        v42 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v42 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996591LL);
      goto LABEL_153;
    }
    if ( (v26 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 996590LL);
    v27 = *(_DWORD *)(a4 + 184);
    if ( (v27 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 448);
      if ( v28 < v23 )
      {
        v29 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_129;
      }
      if ( *(_QWORD *)(a4 + 40) > v23 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v23 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v27 & 0x200) != 0 && v28 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996590LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v39 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v39 < v28 )
            {
              if ( (v27 & 0x200) != 0 && v28 != v39 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996590LL);
              *(_QWORD *)(a4 + 448) = v39;
            }
            v7 = a2;
          }
          goto LABEL_133;
        }
        if ( (v27 & 0x200) == 0 )
          goto LABEL_132;
        v29 = v28 == v23;
LABEL_129:
        if ( !v29 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996590LL);
LABEL_132:
        *(_QWORD *)(a4 + 448) = v23;
      }
    }
LABEL_133:
    *(_QWORD *)(a4 + 40) = v23;
    goto LABEL_134;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 996390LL);
  return 3221225485LL;
}
