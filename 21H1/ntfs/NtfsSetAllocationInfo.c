/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C010C88C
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
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C001D150 (NtfsSetBothCacheSizes.c)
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
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C012DBEC (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01554A8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FEAC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0160264 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F53C8 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C0223D20 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C025D69C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rsi
  __int64 v10; // r15
  int v11; // r9d
  __int64 QuadPart; // rcx
  __int64 v13; // rdx
  int v14; // r9d
  LARGE_INTEGER v15; // rcx
  __int64 v16; // r10
  LARGE_INTEGER v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r14
  __int64 v20; // r11
  __int16 v21; // dx
  unsigned int v22; // r10d
  __int64 v23; // r15
  int v24; // edx
  _QWORD *v25; // r14
  int v26; // eax
  __int64 v27; // r10
  _QWORD *i; // r14
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rsi
  LARGE_INTEGER v32; // r8
  int v33; // ecx
  __int64 v34; // rax
  LARGE_INTEGER v35; // rax
  int v36; // r8d
  LARGE_INTEGER v37; // rdx
  int v38; // ecx
  bool v39; // al
  __int64 v40; // rax
  char v41; // al
  __int64 v42; // rcx
  LARGE_INTEGER v43; // rax
  int v44; // eax
  int v45; // edx
  __int64 v46; // r8
  signed __int64 v47; // r9
  bool v48; // zf
  signed __int64 v49; // r10
  int v50; // edx
  signed __int64 v51; // r9
  bool v52; // zf
  signed __int64 v53; // r8
  int v54; // ebx
  LARGE_INTEGER v55; // r9
  LARGE_INTEGER v56; // rcx
  LARGE_INTEGER v57; // rax
  signed __int64 v58; // r10
  signed __int64 v59; // r9
  bool v60; // zf
  signed __int64 v61; // r8
  _QWORD *v62; // rsi
  __int64 v63; // rcx
  _QWORD *v64; // rax
  __int64 v65; // rax
  unsigned int v66; // ecx
  __int64 v67; // rcx
  _QWORD *v68; // rax
  __int64 result; // rax
  int v70; // [rsp+28h] [rbp-110h]
  __int64 v71; // [rsp+30h] [rbp-108h]
  __int64 v72; // [rsp+38h] [rbp-100h]
  int v73; // [rsp+40h] [rbp-F8h]
  char v74; // [rsp+50h] [rbp-E8h]
  bool v75; // [rsp+51h] [rbp-E7h]
  char v76; // [rsp+52h] [rbp-E6h]
  char v77; // [rsp+53h] [rbp-E5h]
  LARGE_INTEGER NewFileSize; // [rsp+58h] [rbp-E0h] BYREF
  char v79; // [rsp+60h] [rbp-D8h]
  char v80; // [rsp+61h] [rbp-D7h]
  char v81; // [rsp+62h] [rbp-D6h]
  int v82; // [rsp+64h] [rbp-D4h]
  int v83; // [rsp+68h] [rbp-D0h]
  __int64 v84; // [rsp+70h] [rbp-C8h]
  __int64 v85; // [rsp+78h] [rbp-C0h]
  __int64 v86; // [rsp+80h] [rbp-B8h]
  __int64 v87; // [rsp+88h] [rbp-B0h]
  __int64 v88; // [rsp+90h] [rbp-A8h]
  int v89[38]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = (__int64)a2;
  v10 = *(_QWORD *)(a4 + 168);
  v87 = v10;
  v79 = 0;
  v77 = 0;
  v81 = 0;
  v80 = 0;
  NewFileSize.QuadPart = 0LL;
  memset(v89, 0, 0x58uLL);
  v74 = 0;
  LOBYTE(a6) = 0;
  v75 = 0;
  v86 = 0LL;
  v76 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  if ( a5 )
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  QuadPart = **(_QWORD **)(a3 + 24);
  NewFileSize.QuadPart = QuadPart;
  v13 = *(_QWORD *)(a4 + 24);
  v85 = v13;
  v88 = v13;
  if ( QuadPart <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL) )
  {
    if ( QuadPart < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, v8, a4, QuadPart);
      v82 = result;
      if ( (_DWORD)result )
        return result;
      v80 = 1;
      QuadPart = NewFileSize.QuadPart;
    }
    else if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 && QuadPart < v13 )
    {
      if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(v8 + 40), &NewFileSize) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 997961LL);
        return 3221226051LL;
      }
      QuadPart = NewFileSize.QuadPart;
    }
    if ( *(_QWORD *)(a1 + 392) && QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( QuadPart )
      {
        LOBYTE(v11) = 1;
        v82 = TxfSetAttrSize(a1, a4, v8, v11, QuadPart, 1);
        if ( v82 )
          goto LABEL_24;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      QuadPart = NewFileSize.QuadPart;
      if ( NewFileSize.QuadPart == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
        goto LABEL_24;
      }
    }
    if ( QuadPart != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v40 = *(_QWORD *)(v8 + 40);
      if ( !v40 || (v48 = *(_QWORD *)(v40 + 8) == 0LL, v41 = 1, v48) )
        v41 = 0;
      v77 = v41;
      if ( !v41 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v77 = 1;
        v76 = 1;
        QuadPart = NewFileSize.QuadPart;
      }
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v79 = 1;
      goto LABEL_18;
    }
    v74 = 1;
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
            (__int64)v89)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 998072, v14, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3AB8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 998072LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 998072LL);
    }
    if ( NewFileSize.QuadPart > *(_QWORD *)(a4 + 24) )
    {
      LOBYTE(v14) = 1;
      NtfsConvertToNonresident(a1, v10, v89[0], v14, v89);
      QuadPart = NewFileSize.QuadPart;
      goto LABEL_19;
    }
    v15.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
    NewFileSize = v15;
    if ( v15.LowPart == *(_DWORD *)(a4 + 24) )
      goto LABEL_24;
    LOBYTE(v73) = 0;
    LOBYTE(v72) = v77 == 0;
    LOBYTE(v71) = 0;
    LOBYTE(v70) = 1;
    NtfsChangeAttributeValue(a1, v10, v15.LowPart, 0LL, 0, v70, v71, v72, v73, v89);
    NtfsCleanupAttributeContext(v42, v89);
    v74 = 0;
    v43 = *(LARGE_INTEGER *)(a4 + 32);
    QuadPart = NewFileSize.QuadPart;
    if ( NewFileSize.QuadPart < v43.QuadPart )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, NewFileSize.QuadPart, v43.QuadPart - NewFileSize.QuadPart, 0LL);
      QuadPart = NewFileSize.QuadPart;
    }
    v44 = *(_DWORD *)(a4 + 184);
    v45 = v44;
    if ( (v44 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > QuadPart && *(_QWORD *)(a4 + 448) > QuadPart )
    {
      if ( (v44 & 0x200) != 0 )
      {
        v45 = *(_DWORD *)(a4 + 184);
        QuadPart = NewFileSize.QuadPart;
      }
      *(_QWORD *)(a4 + 448) = QuadPart;
    }
    *(_QWORD *)(a4 + 24) = QuadPart;
    if ( (v45 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= QuadPart )
      goto LABEL_157;
    v46 = *(_QWORD *)(a4 + 448);
    if ( QuadPart < v46 )
      v46 = QuadPart;
    if ( v46 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_157:
      *(_QWORD *)(a4 + 32) = QuadPart;
      v50 = *(_DWORD *)(a4 + 184);
      if ( (v50 & 0x200) != 0 )
      {
        v50 = *(_DWORD *)(a4 + 184);
        QuadPart = NewFileSize.QuadPart;
      }
      if ( (v50 & 0x20000) == 0 )
        goto LABEL_174;
      v51 = *(_QWORD *)(a4 + 448);
      if ( v51 >= QuadPart )
      {
        if ( *(_QWORD *)(a4 + 40) <= QuadPart )
        {
LABEL_174:
          *(_QWORD *)(a4 + 40) = QuadPart;
          *(_QWORD *)(a4 + 456) = QuadPart;
LABEL_18:
          if ( !v79 )
          {
LABEL_23:
            v8 = (__int64)a2;
LABEL_24:
            v19 = v85;
            if ( v85 != *(_QWORD *)(a4 + 24) )
            {
              *(_DWORD *)(v8 + 80) |= 0x2000u;
              v81 = 1;
            }
            if ( v80 )
            {
              NtfsUpdateFileTimestampsForModification(v8, v10, a5);
            }
            else
            {
              v83 = 0x400000;
              v84 = 0LL;
              v20 = a5;
              if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
              {
                v83 = 6291456;
                NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
              }
              else
              {
                v84 = MEMORY[0xFFFFF78000000014];
                v21 = *(_WORD *)(*(_QWORD *)(v10 + 104) + 4LL);
                if ( (v21 & 7) != 0 )
                {
                  _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v10 + 104) + 4LL), 0xFFF8u);
                  if ( (v21 & 2) != 0 )
                    *(_QWORD *)(v10 + 136) = v84;
                  if ( (v21 & 4) != 0 )
                    *(_QWORD *)(v10 + 144) = v84;
                  if ( (v21 & 1) != 0
                    && ((dword_1C0096754 & 1) == 0 || (v21 & 6) != 0 || (*(_BYTE *)(v10 + 4) & 0x10) != 0) )
                  {
                    *(_QWORD *)(v10 + 192) = v84;
                  }
                }
                if ( (v21 & 4) == 0 )
                  *(_QWORD *)(v10 + 144) = v84;
                v22 = 6291456;
                v83 = 6291456;
              }
              if ( (v22 & *(_DWORD *)(v20 + 4)) != v22 )
                _InterlockedOr((volatile signed __int32 *)(v20 + 4), v22);
            }
            NtfsUpdateScbFromFileObject(v8, a4, 1);
            if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v10, 0LL);
            if ( v81 && (*(_DWORD *)(a4 + 184) & 4) != 0 )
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
                v62 = v25 - 2;
                NtfsAcquireExclusiveScbEx(a1, v25[2], 4);
                v63 = *(v25 - 2);
                v64 = (_QWORD *)*(v25 - 1);
                if ( *(_QWORD **)(*v62 + 8LL) != v62 || (_QWORD *)*v64 != v62 )
                  goto LABEL_238;
                *v64 = v63;
                *(_QWORD *)(v63 + 8) = v64;
                v65 = v62[4];
                v66 = *(_DWORD *)(v65 + 604);
                if ( *(_DWORD *)(v65 + 600) > v66 )
                {
                  *(_DWORD *)(v65 + 600) = v66;
                  v65 = v62[4];
                }
                *(_DWORD *)(v65 + 604) = -1;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v62[4] + 168LL), 0);
                v67 = *v25;
                v68 = (_QWORD *)v25[1];
                if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v68 != v25 )
LABEL_238:
                  __fastfail(3u);
                *v68 = v67;
                *(_QWORD *)(v67 + 8) = v68;
                if ( *((_DWORD *)v62 + 10) == 32 )
                  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v25 - 2);
                else
                  ExFreePoolWithTag(v25 - 2, 0);
              }
              *(_QWORD *)(a1 + 176) = 0LL;
              if ( !*(_DWORD *)(v23 + 4856) )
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
              v19 = v85;
            }
            v31 = v87;
            if ( (*(_DWORD *)(v87 + 4) & 4) != 0 )
            {
              NtfsTagFileForStorageNotification(a1, a3, a4, v86, (__int64)&a6);
              v39 = v75;
              if ( (_BYTE)a6 )
                v39 = 0;
              v75 = v39;
            }
            if ( v77 )
            {
              if ( *(_DWORD *)(a1 + 20) )
                NtfsCheckpointCurrentTransaction(a1);
              NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
            }
            if ( v74 )
            {
              if ( *(_QWORD *)&v89[4] )
              {
                CcUnpinData(*(PVOID *)&v89[4]);
                *(_QWORD *)&v89[4] = 0LL;
              }
              if ( *(_QWORD *)&v89[10] )
              {
                CcUnpinData(*(PVOID *)&v89[10]);
                *(_QWORD *)&v89[10] = 0LL;
              }
              if ( *(_QWORD *)&v89[18] )
              {
                CcUnpinData(*(PVOID *)&v89[18]);
                *(_QWORD *)&v89[18] = 0LL;
              }
            }
            NtfsUpdateFileDupInfo(a1, v31, (_QWORD *)a5);
            if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
              v76 = 0;
            }
            if ( v75 )
              NtfsRollBackPageFileSize(a1, a4, v19);
            if ( v76 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
              NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            return 0LL;
          }
LABEL_19:
          v16 = *(_QWORD *)(a4 + 176);
          NewFileSize.QuadPart = (QuadPart + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488);
          v17.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v16 + 488);
          NewFileSize = v17;
          v18 = *(_QWORD *)(a4 + 24);
          if ( v18 < v17.QuadPart )
          {
            if ( *(__int16 *)(a4 + 444) < 0 )
            {
              NtfsAddSparseAllocation(a1, a2, a4, v18, v17.QuadPart - v18);
            }
            else
            {
              v32 = v17;
              if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
              {
                v33 = *(_DWORD *)(a4 + 436);
                if ( v33 )
                {
                  v32.QuadPart = -v33 & (v17.QuadPart + v33 - 1);
                  NewFileSize = v32;
                }
              }
              NtfsAddAllocation(
                a1,
                (v32.QuadPart + *(unsigned int *)(v16 + 480) - v18) >> *(_BYTE *)(v16 + 488),
                0,
                0LL);
            }
            if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
              _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
            if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
              goto LABEL_21;
            v34 = *(_QWORD *)(a4 + 24) - v85;
            goto LABEL_83;
          }
          if ( v18 <= v17.QuadPart )
            goto LABEL_21;
          if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
          {
            v82 = NtfsTagFileForStorageNotification(a1, a3, a4, v85, (__int64)&a6);
            v75 = (_BYTE)a6 != 0;
            if ( v82 < 0 )
            {
              v54 = v82;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v82 < 0xFFFFFFED
                && v82 != -1073741802
                && (unsigned int)(v82 + 2147483643) > 1
                && v82 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v82, 998274LL);
              }
              NtfsRaiseStatusInternal(a1, v54, 0, 0, 998274LL);
            }
            v17 = NewFileSize;
          }
          v35 = *(LARGE_INTEGER *)(a4 + 32);
          if ( v17.QuadPart >= v35.QuadPart )
          {
LABEL_86:
            NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
            if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
            {
LABEL_21:
              if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
              {
                NtfsPreloadAllocationInternal(
                  a1,
                  a4,
                  0,
                  0LL,
                  (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
                  0LL);
                NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL), 3, v71, v72);
              }
              goto LABEL_23;
            }
            v34 = *(_QWORD *)(a4 + 24);
LABEL_83:
            v86 = v34;
            goto LABEL_21;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v17.QuadPart, v35.QuadPart - v17.QuadPart, 0LL);
          v36 = *(_DWORD *)(a4 + 184);
          v37 = NewFileSize;
          if ( (v36 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < NewFileSize.QuadPart )
          {
            v55 = *(LARGE_INTEGER *)(a4 + 448);
            v56 = v55;
            if ( NewFileSize.QuadPart < v55.QuadPart )
              v56 = NewFileSize;
            v57 = *(LARGE_INTEGER *)(a4 + 40);
            if ( v56.QuadPart > v57.QuadPart )
            {
              if ( (v36 & 0x200) != 0 )
              {
                v36 = *(_DWORD *)(a4 + 184);
                v55 = *(LARGE_INTEGER *)(a4 + 448);
                v57 = *(LARGE_INTEGER *)(a4 + 40);
                v37 = NewFileSize;
              }
              if ( (v36 & 0x20000) != 0 )
              {
                if ( v55.QuadPart >= v56.QuadPart )
                {
                  if ( v57.QuadPart > v56.QuadPart )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v56.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v36 & 0x200) != 0 && v55.QuadPart != v56.QuadPart )
                        v37 = NewFileSize;
                      *(LARGE_INTEGER *)(a4 + 448) = v56;
                    }
                    else
                    {
                      v58 = (v56.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v58 < v55.QuadPart )
                      {
                        if ( (v36 & 0x200) != 0 )
                          v37 = NewFileSize;
                        *(_QWORD *)(a4 + 448) = v58;
                      }
                    }
                  }
                }
                else
                {
                  if ( (v36 & 0x200) != 0 )
                    v37 = NewFileSize;
                  *(LARGE_INTEGER *)(a4 + 448) = v56;
                }
              }
              *(LARGE_INTEGER *)(a4 + 40) = v56;
            }
          }
          *(LARGE_INTEGER *)(a4 + 32) = v37;
          if ( v37.QuadPart >= *(_QWORD *)(a4 + 40) )
          {
LABEL_94:
            if ( v37.QuadPart < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) != 0 || (*(_BYTE *)(a4 + 496) & 1) != 0) )
              *(LARGE_INTEGER *)(a4 + 448) = v37;
            goto LABEL_86;
          }
          v38 = *(_DWORD *)(a4 + 184);
          if ( (v38 & 0x200) != 0 )
          {
            v38 = *(_DWORD *)(a4 + 184);
            v37 = NewFileSize;
          }
          if ( (v38 & 0x20000) == 0 )
          {
LABEL_93:
            *(LARGE_INTEGER *)(a4 + 40) = v37;
            goto LABEL_94;
          }
          v59 = *(_QWORD *)(a4 + 448);
          if ( v59 >= v37.QuadPart )
          {
            if ( *(_QWORD *)(a4 + 40) <= v37.QuadPart )
              goto LABEL_93;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v37.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v61 = (v37.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v61 < v59 )
              {
                if ( (v38 & 0x200) != 0 )
                  v37 = NewFileSize;
                *(_QWORD *)(a4 + 448) = v61;
              }
              goto LABEL_93;
            }
            if ( (v38 & 0x200) == 0 )
            {
LABEL_219:
              *(LARGE_INTEGER *)(a4 + 448) = v37;
              goto LABEL_93;
            }
            v60 = v59 == v37.QuadPart;
          }
          else
          {
            v60 = (v38 & 0x200) == 0;
          }
          if ( !v60 )
            v37 = NewFileSize;
          goto LABEL_219;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v53 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v53 < v51 )
          {
            if ( (v50 & 0x200) != 0 )
              QuadPart = NewFileSize.QuadPart;
            *(_QWORD *)(a4 + 448) = v53;
          }
          goto LABEL_174;
        }
        if ( (v50 & 0x200) == 0 )
        {
LABEL_173:
          *(_QWORD *)(a4 + 448) = QuadPart;
          goto LABEL_174;
        }
        v52 = v51 == QuadPart;
      }
      else
      {
        v52 = (v50 & 0x200) == 0;
      }
      if ( !v52 )
        QuadPart = NewFileSize.QuadPart;
      goto LABEL_173;
    }
    if ( (v45 & 0x200) != 0 )
    {
      v45 = *(_DWORD *)(a4 + 184);
      QuadPart = NewFileSize.QuadPart;
    }
    if ( (v45 & 0x20000) != 0 )
    {
      v47 = *(_QWORD *)(a4 + 448);
      if ( v47 < v46 )
      {
        v48 = (v45 & 0x200) == 0;
        goto LABEL_153;
      }
      if ( *(_QWORD *)(a4 + 40) > v46 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v46 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v45 & 0x200) != 0 && v47 != 0x7FFFFFFFFFFFFFFFLL )
              QuadPart = NewFileSize.QuadPart;
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v49 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v49 < v47 )
            {
              if ( (v45 & 0x200) != 0 )
                QuadPart = NewFileSize.QuadPart;
              *(_QWORD *)(a4 + 448) = v49;
            }
          }
          goto LABEL_156;
        }
        if ( (v45 & 0x200) == 0 )
          goto LABEL_155;
        v48 = v47 == v46;
LABEL_153:
        if ( !v48 )
          QuadPart = NewFileSize.QuadPart;
LABEL_155:
        *(_QWORD *)(a4 + 448) = v46;
      }
    }
LABEL_156:
    *(_QWORD *)(a4 + 40) = v46;
    goto LABEL_157;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 997895LL);
  return 3221225485LL;
}
