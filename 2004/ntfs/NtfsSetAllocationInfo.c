/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C013C4EC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005810 (NtfsFindRollbackStructByType.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0005C80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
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
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C015DB30 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015FE0C (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01601C4 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F39F8 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRollBackPageFileSize @ 0x1C02223B0 (NtfsRollBackPageFileSize.c)
 *     TxfSetAttrSize @ 0x1C025BD8C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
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
  int v37; // ecx
  bool v38; // al
  __int64 v39; // rax
  char v40; // al
  __int64 v41; // rcx
  LARGE_INTEGER v42; // rax
  int v43; // eax
  int v44; // edx
  __int64 v45; // r8
  signed __int64 v46; // r9
  bool v47; // zf
  signed __int64 v48; // r10
  int v49; // edx
  signed __int64 v50; // r9
  bool v51; // zf
  signed __int64 v52; // r8
  int v53; // ebx
  LARGE_INTEGER v54; // r9
  LARGE_INTEGER v55; // rcx
  LARGE_INTEGER v56; // rax
  signed __int64 v57; // r10
  signed __int64 v58; // r9
  bool v59; // zf
  signed __int64 v60; // r8
  _QWORD *v61; // rsi
  __int64 v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rax
  unsigned int v65; // ecx
  __int64 v66; // rcx
  _QWORD *v67; // rax
  __int64 result; // rax
  int v69; // [rsp+28h] [rbp-110h]
  __int64 v70; // [rsp+30h] [rbp-108h]
  __int64 v71; // [rsp+38h] [rbp-100h]
  int v72; // [rsp+40h] [rbp-F8h]
  char v73; // [rsp+50h] [rbp-E8h]
  bool v74; // [rsp+51h] [rbp-E7h]
  char v75; // [rsp+52h] [rbp-E6h]
  char v76; // [rsp+53h] [rbp-E5h]
  LARGE_INTEGER NewFileSize; // [rsp+58h] [rbp-E0h] BYREF
  char v78; // [rsp+60h] [rbp-D8h]
  char v79; // [rsp+61h] [rbp-D7h]
  char v80; // [rsp+62h] [rbp-D6h]
  int v81; // [rsp+64h] [rbp-D4h]
  int v82; // [rsp+68h] [rbp-D0h]
  __int64 v83; // [rsp+70h] [rbp-C8h]
  __int64 v84; // [rsp+78h] [rbp-C0h]
  __int64 v85; // [rsp+80h] [rbp-B8h]
  __int64 v86; // [rsp+88h] [rbp-B0h]
  __int64 v87; // [rsp+90h] [rbp-A8h]
  int v88[38]; // [rsp+A0h] [rbp-98h] BYREF

  v8 = (__int64)a2;
  v10 = *(_QWORD *)(a4 + 168);
  v86 = v10;
  v78 = 0;
  v76 = 0;
  v80 = 0;
  v79 = 0;
  NewFileSize.QuadPart = 0LL;
  memset(v88, 0, 0x58uLL);
  v73 = 0;
  a6 = 0;
  v74 = 0;
  v85 = 0LL;
  v75 = 0;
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
  v84 = v13;
  v87 = v13;
  if ( QuadPart <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL) )
  {
    if ( QuadPart < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, v8, a4, QuadPart);
      v81 = result;
      if ( (_DWORD)result )
        return result;
      v79 = 1;
      QuadPart = NewFileSize.QuadPart;
    }
    else if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 && QuadPart < v13 )
    {
      if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(v8 + 40), &NewFileSize) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 997840LL);
        return 3221226051LL;
      }
      QuadPart = NewFileSize.QuadPart;
    }
    if ( *(_QWORD *)(a1 + 392) && QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( QuadPart )
      {
        LOBYTE(v11) = 1;
        v81 = TxfSetAttrSize(a1, a4, v8, v11, QuadPart, 1);
        if ( v81 )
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
      v39 = *(_QWORD *)(v8 + 40);
      if ( !v39 || (v47 = *(_QWORD *)(v39 + 8) == 0LL, v40 = 1, v47) )
        v40 = 0;
      v76 = v40;
      if ( !v40 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v76 = 1;
        v75 = 1;
        QuadPart = NewFileSize.QuadPart;
      }
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v78 = 1;
      goto LABEL_18;
    }
    v73 = 1;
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
            (__int64)v88)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 997951, v14, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3A3FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 997951LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 997951LL);
    }
    if ( NewFileSize.QuadPart > *(_QWORD *)(a4 + 24) )
    {
      NtfsConvertToNonresident(a1, v10, *(__int64 *)v88, 1, v88);
      QuadPart = NewFileSize.QuadPart;
      goto LABEL_19;
    }
    v15.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
    NewFileSize = v15;
    if ( v15.LowPart == *(_DWORD *)(a4 + 24) )
      goto LABEL_24;
    LOBYTE(v72) = 0;
    LOBYTE(v71) = v76 == 0;
    LOBYTE(v70) = 0;
    LOBYTE(v69) = 1;
    NtfsChangeAttributeValue(a1, v10, v15.LowPart, 0LL, 0, v69, v70, v71, v72, v88);
    NtfsCleanupAttributeContext(v41, v88);
    v73 = 0;
    v42 = *(LARGE_INTEGER *)(a4 + 32);
    QuadPart = NewFileSize.QuadPart;
    if ( NewFileSize.QuadPart < v42.QuadPart )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, NewFileSize.QuadPart, v42.QuadPart - NewFileSize.QuadPart, 0LL);
      QuadPart = NewFileSize.QuadPart;
    }
    v43 = *(_DWORD *)(a4 + 184);
    v44 = v43;
    if ( (v43 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > QuadPart && *(_QWORD *)(a4 + 448) > QuadPart )
    {
      if ( (v43 & 0x200) != 0 )
      {
        v44 = *(_DWORD *)(a4 + 184);
        QuadPart = NewFileSize.QuadPart;
      }
      *(_QWORD *)(a4 + 448) = QuadPart;
    }
    *(_QWORD *)(a4 + 24) = QuadPart;
    if ( (v44 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= QuadPart )
      goto LABEL_157;
    v45 = *(_QWORD *)(a4 + 448);
    if ( QuadPart < v45 )
      v45 = QuadPart;
    if ( v45 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_157:
      *(_QWORD *)(a4 + 32) = QuadPart;
      v49 = *(_DWORD *)(a4 + 184);
      if ( (v49 & 0x200) != 0 )
      {
        v49 = *(_DWORD *)(a4 + 184);
        QuadPart = NewFileSize.QuadPart;
      }
      if ( (v49 & 0x20000) == 0 )
        goto LABEL_174;
      v50 = *(_QWORD *)(a4 + 448);
      if ( v50 >= QuadPart )
      {
        if ( *(_QWORD *)(a4 + 40) <= QuadPart )
        {
LABEL_174:
          *(_QWORD *)(a4 + 40) = QuadPart;
          *(_QWORD *)(a4 + 456) = QuadPart;
LABEL_18:
          if ( !v78 )
          {
LABEL_23:
            v8 = (__int64)a2;
LABEL_24:
            v19 = v84;
            if ( v84 != *(_QWORD *)(a4 + 24) )
            {
              *(_DWORD *)(v8 + 80) |= 0x2000u;
              v80 = 1;
            }
            if ( v79 )
            {
              NtfsUpdateFileTimestampsForModification(v8, v10, a5);
            }
            else
            {
              v82 = 0x400000;
              v83 = 0LL;
              v20 = a5;
              if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
              {
                v82 = 6291456;
                NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
              }
              else
              {
                v83 = MEMORY[0xFFFFF78000000014];
                v21 = *(_WORD *)(*(_QWORD *)(v10 + 104) + 4LL);
                if ( (v21 & 7) != 0 )
                {
                  _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(v10 + 104) + 4LL), 0xFFF8u);
                  if ( (v21 & 2) != 0 )
                    *(_QWORD *)(v10 + 136) = v83;
                  if ( (v21 & 4) != 0 )
                    *(_QWORD *)(v10 + 144) = v83;
                  if ( (v21 & 1) != 0
                    && ((dword_1C0095754 & 1) == 0 || (v21 & 6) != 0 || (*(_BYTE *)(v10 + 4) & 0x10) != 0) )
                  {
                    *(_QWORD *)(v10 + 192) = v83;
                  }
                }
                if ( (v21 & 4) == 0 )
                  *(_QWORD *)(v10 + 144) = v83;
                v22 = 6291456;
                v82 = 6291456;
              }
              if ( (v22 & *(_DWORD *)(v20 + 4)) != v22 )
                _InterlockedOr((volatile signed __int32 *)(v20 + 4), v22);
            }
            NtfsUpdateScbFromFileObject(v8, a4, 1);
            if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v10, 0LL);
            if ( v80 && (*(_DWORD *)(a4 + 184) & 4) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
            v23 = *(_QWORD *)(a1 + 96);
            v24 = *(_DWORD *)(a1 + 16);
            if ( (v24 & 0x80000) == 0 )
            {
              if ( *(_QWORD *)(a1 + 248) )
              {
                NtfsWriteUsnJournalChanges(a1);
                v24 = *(_DWORD *)(a1 + 16);
              }
              if ( (v24 & 4) != 0 )
                NtfsUpdateStandardInformationForExclusiveFcbs(a1);
              NtfsCommitCurrentTransaction(a1);
              while ( 1 )
              {
                v25 = *(_QWORD **)(a1 + 160);
                if ( v25 == (_QWORD *)(a1 + 160) )
                  break;
                v61 = v25 - 2;
                NtfsAcquireExclusiveScbEx(a1, v25[2], 4);
                v62 = *(v25 - 2);
                v63 = (_QWORD *)*(v25 - 1);
                if ( *(_QWORD **)(*v61 + 8LL) != v61 || (_QWORD *)*v63 != v61 )
                  goto LABEL_238;
                *v63 = v62;
                *(_QWORD *)(v62 + 8) = v63;
                v64 = v61[4];
                v65 = *(_DWORD *)(v64 + 604);
                if ( *(_DWORD *)(v64 + 600) > v65 )
                {
                  *(_DWORD *)(v64 + 600) = v65;
                  v64 = v61[4];
                }
                *(_DWORD *)(v64 + 604) = -1;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v61[4] + 168LL), 0);
                v66 = *v25;
                v67 = (_QWORD *)v25[1];
                if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v67 != v25 )
LABEL_238:
                  __fastfail(3u);
                *v67 = v66;
                *(_QWORD *)(v66 + 8) = v67;
                if ( *((_DWORD *)v61 + 10) == 32 )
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
              v19 = v84;
            }
            v31 = v86;
            if ( (*(_DWORD *)(v86 + 4) & 4) != 0 )
            {
              NtfsTagFileForStorageNotification(a1, a3, a4, v85, (__int64)&a6);
              v38 = v74;
              if ( a6 )
                v38 = 0;
              v74 = v38;
            }
            if ( v76 )
            {
              if ( *(_DWORD *)(a1 + 24) )
                NtfsCheckpointCurrentTransaction(a1);
              NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
            }
            if ( v73 )
            {
              if ( *(_QWORD *)&v88[4] )
              {
                CcUnpinData(*(PVOID *)&v88[4]);
                *(_QWORD *)&v88[4] = 0LL;
              }
              if ( *(_QWORD *)&v88[10] )
              {
                CcUnpinData(*(PVOID *)&v88[10]);
                *(_QWORD *)&v88[10] = 0LL;
              }
              if ( *(_QWORD *)&v88[18] )
              {
                CcUnpinData(*(PVOID *)&v88[18]);
                *(_QWORD *)&v88[18] = 0LL;
              }
            }
            NtfsUpdateFileDupInfo((_SLIST_ENTRY *)a1, v31, (_QWORD *)a5);
            if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
              v75 = 0;
            }
            if ( v74 )
              NtfsRollBackPageFileSize(a1, a4, v19);
            if ( v75 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
              NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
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
                a2,
                a4,
                (*(unsigned int *)(v16 + 480) + v18) >> *(_BYTE *)(v16 + 488),
                (v32.QuadPart + *(unsigned int *)(v16 + 480) - v18) >> *(_BYTE *)(v16 + 488),
                0,
                0LL);
            }
            if ( (*(_DWORD *)(a4 + 184) & 1) == 0 )
              _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
            if ( (*(_DWORD *)(v10 + 4) & 4) == 0 )
              goto LABEL_21;
            v34 = *(_QWORD *)(a4 + 24) - v84;
            goto LABEL_83;
          }
          if ( v18 <= v17.QuadPart )
            goto LABEL_21;
          if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
          {
            v81 = NtfsTagFileForStorageNotification(a1, a3, a4, v84, (__int64)&a6);
            v74 = a6 != 0;
            if ( v81 < 0 )
            {
              v53 = v81;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v81 < 0xFFFFFFED
                && v81 != -1073741802
                && (unsigned int)(v81 + 2147483643) > 1
                && v81 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v81, 998153LL);
              }
              NtfsRaiseStatusInternal(a1, v53, 0, 0, 998153LL);
            }
            v17 = NewFileSize;
          }
          v35 = *(LARGE_INTEGER *)(a4 + 32);
          if ( v17.QuadPart >= v35.QuadPart )
          {
LABEL_86:
            NtfsDeleteAllocation(
              a1,
              a2,
              (struct _CC_FILE_SIZES *)a4,
              (v17.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176)
                                                                                            + 488LL),
              0x7FFFFFFFFFFFFFFFLL,
              1u,
              1);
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
                NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7824LL), 3, v70, v71);
              }
              goto LABEL_23;
            }
            v34 = *(_QWORD *)(a4 + 24);
LABEL_83:
            v85 = v34;
            goto LABEL_21;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v17.QuadPart, v35.QuadPart - v17.QuadPart, 0LL);
          v36 = *(_DWORD *)(a4 + 184);
          v17 = NewFileSize;
          if ( (v36 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < NewFileSize.QuadPart )
          {
            v54 = *(LARGE_INTEGER *)(a4 + 448);
            v55 = v54;
            if ( NewFileSize.QuadPart < v54.QuadPart )
              v55 = NewFileSize;
            v56 = *(LARGE_INTEGER *)(a4 + 40);
            if ( v55.QuadPart > v56.QuadPart )
            {
              if ( (v36 & 0x200) != 0 )
              {
                v36 = *(_DWORD *)(a4 + 184);
                v54 = *(LARGE_INTEGER *)(a4 + 448);
                v56 = *(LARGE_INTEGER *)(a4 + 40);
                v17 = NewFileSize;
              }
              if ( (v36 & 0x20000) != 0 )
              {
                if ( v54.QuadPart >= v55.QuadPart )
                {
                  if ( v56.QuadPart > v55.QuadPart )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v55.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v36 & 0x200) != 0 && v54.QuadPart != v55.QuadPart )
                        v17 = NewFileSize;
                      *(LARGE_INTEGER *)(a4 + 448) = v55;
                    }
                    else
                    {
                      v57 = (v55.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v57 < v54.QuadPart )
                      {
                        if ( (v36 & 0x200) != 0 )
                          v17 = NewFileSize;
                        *(_QWORD *)(a4 + 448) = v57;
                      }
                    }
                  }
                }
                else
                {
                  if ( (v36 & 0x200) != 0 )
                    v17 = NewFileSize;
                  *(LARGE_INTEGER *)(a4 + 448) = v55;
                }
              }
              *(LARGE_INTEGER *)(a4 + 40) = v55;
            }
          }
          *(LARGE_INTEGER *)(a4 + 32) = v17;
          if ( v17.QuadPart >= *(_QWORD *)(a4 + 40) )
          {
LABEL_94:
            if ( v17.QuadPart < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) != 0 || (*(_BYTE *)(a4 + 496) & 1) != 0) )
              *(LARGE_INTEGER *)(a4 + 448) = v17;
            goto LABEL_86;
          }
          v37 = *(_DWORD *)(a4 + 184);
          if ( (v37 & 0x200) != 0 )
          {
            v37 = *(_DWORD *)(a4 + 184);
            v17 = NewFileSize;
          }
          if ( (v37 & 0x20000) == 0 )
          {
LABEL_93:
            *(LARGE_INTEGER *)(a4 + 40) = v17;
            goto LABEL_94;
          }
          v58 = *(_QWORD *)(a4 + 448);
          if ( v58 >= v17.QuadPart )
          {
            if ( *(_QWORD *)(a4 + 40) <= v17.QuadPart )
              goto LABEL_93;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v17.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v60 = (v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v60 < v58 )
              {
                if ( (v37 & 0x200) != 0 )
                  v17 = NewFileSize;
                *(_QWORD *)(a4 + 448) = v60;
              }
              goto LABEL_93;
            }
            if ( (v37 & 0x200) == 0 )
            {
LABEL_219:
              *(LARGE_INTEGER *)(a4 + 448) = v17;
              goto LABEL_93;
            }
            v59 = v58 == v17.QuadPart;
          }
          else
          {
            v59 = (v37 & 0x200) == 0;
          }
          if ( !v59 )
            v17 = NewFileSize;
          goto LABEL_219;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v52 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v52 < v50 )
          {
            if ( (v49 & 0x200) != 0 )
              QuadPart = NewFileSize.QuadPart;
            *(_QWORD *)(a4 + 448) = v52;
          }
          goto LABEL_174;
        }
        if ( (v49 & 0x200) == 0 )
        {
LABEL_173:
          *(_QWORD *)(a4 + 448) = QuadPart;
          goto LABEL_174;
        }
        v51 = v50 == QuadPart;
      }
      else
      {
        v51 = (v49 & 0x200) == 0;
      }
      if ( !v51 )
        QuadPart = NewFileSize.QuadPart;
      goto LABEL_173;
    }
    if ( (v44 & 0x200) != 0 )
    {
      v44 = *(_DWORD *)(a4 + 184);
      QuadPart = NewFileSize.QuadPart;
    }
    if ( (v44 & 0x20000) != 0 )
    {
      v46 = *(_QWORD *)(a4 + 448);
      if ( v46 < v45 )
      {
        v47 = (v44 & 0x200) == 0;
        goto LABEL_153;
      }
      if ( *(_QWORD *)(a4 + 40) > v45 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v45 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v44 & 0x200) != 0 && v46 != 0x7FFFFFFFFFFFFFFFLL )
              QuadPart = NewFileSize.QuadPart;
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v48 = (v45 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v48 < v46 )
            {
              if ( (v44 & 0x200) != 0 )
                QuadPart = NewFileSize.QuadPart;
              *(_QWORD *)(a4 + 448) = v48;
            }
          }
          goto LABEL_156;
        }
        if ( (v44 & 0x200) == 0 )
          goto LABEL_155;
        v47 = v46 == v45;
LABEL_153:
        if ( !v47 )
          QuadPart = NewFileSize.QuadPart;
LABEL_155:
        *(_QWORD *)(a4 + 448) = v45;
      }
    }
LABEL_156:
    *(_QWORD *)(a4 + 40) = v45;
    goto LABEL_157;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 997774LL);
  return 3221225485LL;
}
