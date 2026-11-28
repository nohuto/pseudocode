/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C00AF4AC
 * Callers:
 *     NtfsZeroRange @ 0x1C00AF36C (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C024BA88 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsReleaseExclusiveFcbList @ 0x1C0007CD8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReserveClusters @ 0x1C0010990 (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeReservedClusters @ 0x1C001373C (NtfsFreeReservedClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C0015EF4 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0015F38 (NtfsUnlockFsRtlHeader.c)
 *     TxfCurrentWritableVersion @ 0x1C0016470 (TxfCurrentWritableVersion.c)
 *     NtfsFreeIoContext @ 0x1C001A980 (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001E3A0 (NtfsInitializeIoContext.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003FC14 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0055EC4 (TxfLogPriorToWrite.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C00B0A18 (NtfsCheckLocksInZeroRange.c)
 *     NtfsCheckForReservedClusters @ 0x1C00B1574 (NtfsCheckForReservedClusters.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00C3A38 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB688 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0143180 (NtfsFlushAndPurgeScb.c)
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     NtfsZeroDataInCache @ 0x1C01D0538 (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C022F470 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0239E84 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 *a4, __int64 a5, char a6)
{
  __int64 *v6; // r15
  _FILE_OBJECT *v8; // rsi
  __int64 v10; // r12
  unsigned int i; // edx
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // r14
  __int64 v20; // rdx
  NTSTATUS v21; // eax
  int v22; // edx
  __int64 v23; // r14
  __int64 v24; // rsi
  __int64 v25; // r14
  __int16 v26; // ax
  int v27; // r12d
  int v28; // ecx
  signed __int64 v29; // r15
  __int64 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // r15
  LONGLONG v33; // rsi
  char v34; // al
  __int64 v35; // r9
  unsigned __int64 v36; // rsi
  __int64 v37; // rdx
  __int64 v38; // r8
  signed __int64 v39; // rcx
  __int64 v40; // r14
  __int64 v41; // r12
  __int64 v42; // r13
  SECTION_OBJECT_POINTERS *v43; // rcx
  __int64 v44; // rsi
  __int64 v45; // r14
  int v46; // edx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int16 v51; // ax
  char v52; // si
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rsi
  __int64 v56; // rsi
  void *v57; // r14
  __int64 v58; // rcx
  int v59; // ecx
  __int64 v60; // r9
  __int64 v61; // rsi
  __int64 v62; // rax
  int v63; // r9d
  __int64 v64; // rdx
  int v65; // edx
  int v66; // r9d
  __int64 v67; // rdx
  LARGE_INTEGER v68; // rcx
  signed __int64 v69; // r14
  signed __int64 v70; // rax
  __int64 v71; // r15
  char v72; // cl
  LONGLONG v73; // rsi
  __int64 v74; // r8
  __int64 v75; // rdx
  unsigned __int64 v76; // rax
  int v77; // r8d
  LONGLONG v78; // rdx
  LONGLONG v79; // rcx
  bool v80; // zf
  signed __int64 v81; // rdx
  LONGLONG v82; // rdx
  int v83; // edx
  signed __int64 v84; // r8
  signed __int64 v85; // rcx
  bool v86; // zf
  signed __int64 v87; // rcx
  unsigned __int64 v88; // rax
  __int64 v89; // rcx
  unsigned int k; // ecx
  __int64 v91; // rcx
  int v92; // eax
  unsigned int j; // eax
  __int64 v95; // rdx
  int v96; // [rsp+20h] [rbp-1A8h]
  int v97; // [rsp+28h] [rbp-1A0h]
  int v98; // [rsp+30h] [rbp-198h]
  int v99; // [rsp+38h] [rbp-190h]
  int v100; // [rsp+40h] [rbp-188h]
  char v101; // [rsp+50h] [rbp-178h]
  char v102; // [rsp+51h] [rbp-177h]
  NTSTATUS v103; // [rsp+54h] [rbp-174h] BYREF
  char v104; // [rsp+58h] [rbp-170h]
  ULONG Length[2]; // [rsp+60h] [rbp-168h] BYREF
  char v106; // [rsp+68h] [rbp-160h]
  char v107; // [rsp+69h] [rbp-15Fh]
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-158h] BYREF
  __int64 v109; // [rsp+78h] [rbp-150h]
  LONGLONG v110; // [rsp+80h] [rbp-148h] BYREF
  __int64 v111; // [rsp+88h] [rbp-140h]
  unsigned int v112; // [rsp+90h] [rbp-138h]
  __int64 v113; // [rsp+98h] [rbp-130h]
  __int64 v114; // [rsp+A0h] [rbp-128h]
  void *v115; // [rsp+A8h] [rbp-120h]
  __int64 v116; // [rsp+B0h] [rbp-118h]
  __int64 v117; // [rsp+B8h] [rbp-110h]
  LONGLONG v118[2]; // [rsp+C0h] [rbp-108h] BYREF
  int v119[24]; // [rsp+D0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v120[9]; // [rsp+130h] [rbp-98h] BYREF

  v6 = a4;
  v8 = a2;
  v103 = 0;
  v101 = 0;
  v102 = 0;
  v10 = -1LL;
  v114 = -1LL;
  memset(v119, 0, 0x58uLL);
  v104 = 0;
  v106 = 0;
  v111 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      for ( i = 0; ; ++i )
      {
        v112 = i;
        if ( i >= 2 )
          break;
        v12 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_8;
      }
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      NtfsLockFsRtlHeader(a1, a3);
      v102 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v101 = 1;
    }
LABEL_8:
    v13 = *(_DWORD *)(a3 + 496);
    if ( (v13 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 213334LL);
      v103 = -1073741533;
      goto LABEL_262;
    }
    if ( (v13 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 213339LL);
      v103 = -1073741202;
      goto LABEL_262;
    }
    if ( (a6 & 1) != 0 )
    {
      v51 = *(_WORD *)(a3 + 444);
      if ( v51 >= 0 )
      {
        LOBYTE(v12) = (_BYTE)v51 != 0;
        if ( (_BYTE)v51 == 0 || (v13 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 213354LL);
          v103 = -1073741811;
          goto LABEL_262;
        }
      }
    }
    if ( v8 )
    {
      if ( !v106 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        v14 = *((_QWORD *)v8 + 4);
        if ( v14 )
        {
          if ( *(_QWORD *)(v14 + 80) )
          {
            v52 = 0;
            if ( !v101 )
            {
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v101 = 1;
              v52 = 1;
            }
            v103 = TxfSetupTransactionContextFromCcb(a1, (_DWORD)a2, 1, 0);
            if ( v103 < 0 )
              goto LABEL_262;
            v111 = *(_QWORD *)(a1 + 392);
            v106 = 1;
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1, v53);
            if ( v52 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
              v101 = 0;
            }
            v8 = a2;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a3, 0LL);
    v15 = *v6;
    v12 = *(_QWORD *)(a3 + 32);
    if ( *v6 >= v12 )
      goto LABEL_20;
    v16 = a5;
    if ( v15 >= a5 )
      goto LABEL_20;
    v107 = 0;
    if ( (a6 & 1) == 0 )
      break;
    if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
      goto LABEL_48;
    if ( !v101 )
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v101 = 1;
    }
    memset(v119, 0, 0x58uLL);
    v104 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v119)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213802, v66, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003432ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213802LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213802LL);
    }
    LOBYTE(v66) = 1;
    NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 168), v119[0], v66, v119);
    NtfsCheckpointCurrentTransaction(a1, v67);
LABEL_47:
    v16 = a5;
LABEL_48:
    v26 = *(_WORD *)(a3 + 444);
    if ( v26 < 0 || (_BYTE)v26 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v27 = 1 << *(_BYTE *)(a3 + 446);
      v28 = *(_DWORD *)(a3 + 436);
      v29 = *a4 & ~(unsigned __int64)(unsigned int)(v28 - 1);
      FileOffset.QuadPart = v29;
      v30 = v16;
      v109 = v16;
      v31 = *(_QWORD *)(a3 + 32);
      if ( v16 >= v31 )
      {
        v30 = -v28 & (unsigned __int64)(v31 + v28 - 1);
        v109 = v30;
      }
      v32 = v29 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
      v117 = v32;
      v33 = v32;
      v113 = v32;
      while ( 1 )
      {
        v34 = NtfsLookupAllocation(a1, a3, v33, v118, &v110);
        v12 = 0LL;
        if ( v34 )
          break;
        v33 += v110;
        v113 = v33;
        v72 = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
        if ( v33 << v72 >= v30 )
        {
          v33 = v30 >> v72;
          v113 = v30 >> v72;
          v12 = 0LL;
          break;
        }
      }
      v36 = -v27 & (unsigned __int64)v33;
      v113 = v36;
      if ( v36 != v32 )
      {
        v73 = v36 - v32;
        v110 = v73;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v32, &v110, v35);
          v73 = v110;
        }
        v32 += v73;
        v117 = v32;
      }
      LOBYTE(v12) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
      v37 = v32 << v12;
      FileOffset.QuadPart = v32 << v12;
      if ( v32 << v12 >= v30 )
      {
        *a4 = v30;
        goto LABEL_20;
      }
      v38 = *a4;
      v39 = *(unsigned int *)(a3 + 436);
      if ( v37 < *a4 )
      {
        v44 = v39 + v37 - v38;
        *(_QWORD *)Length = v44;
        if ( v37 + v39 > v30 )
        {
          v44 = v30 - v38;
          *(_QWORD *)Length = v30 - v38;
        }
        if ( (a6 & 1) != 0 )
        {
          v6 = a4;
        }
        else
        {
          if ( !NtfsReserveClusters(a1, a3, FileOffset.QuadPart, v39, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v74 = 213943LL;
              goto LABEL_185;
            }
LABEL_186:
            v103 = -1073741697;
            goto LABEL_262;
          }
          v6 = a4;
          NtfsZeroDataInCache(a1);
          LODWORD(v39) = *(_DWORD *)(a3 + 436);
        }
        FileOffset.QuadPart += *(_DWORD *)v6 & (unsigned int)(v39 - 1);
        goto LABEL_71;
      }
      if ( v37 + v39 > v30 )
      {
        v44 = (unsigned int)v30 & ((_DWORD)v39 - 1);
        *(_QWORD *)Length = v44;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, FileOffset.QuadPart, v39, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v74 = 213983LL;
LABEL_185:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v74);
            }
            goto LABEL_186;
          }
          NtfsZeroDataInCache(a1);
        }
      }
      else
      {
        v40 = v30 - v37;
        *(_QWORD *)Length = v40;
        if ( v40 > 0x40000000 )
        {
          *(_QWORD *)Length = 0x40000000LL;
          v40 = 0x40000000LL;
        }
        *(_QWORD *)Length = v40 & -(int)v39;
        v41 = *(_QWORD *)Length;
        v42 = v114;
        if ( v38 == v114 && (v40 & -(int)v39) > v39 )
        {
          *(_QWORD *)Length = v39;
          v109 = v37 + v39;
          v41 = v39;
        }
        v43 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a3 + 272) + 16LL);
        v44 = v41;
        if ( v43->DataSectionObject )
        {
          if ( (a6 & 1) == 0 )
          {
            v45 = *(_QWORD *)Length;
            if ( !CcPurgeCacheSection(v43, &FileOffset, Length[0], 0) )
            {
              v103 = NtfsCacheCoherencyFlush(a1, v46, a3, FileOffset.LowPart, v45, 1, 0);
              if ( v103 == -1073740747 )
              {
                v75 = *(unsigned int *)(a3 + 436);
                if ( v41 > v75 )
                {
                  *(_QWORD *)Length = *(unsigned int *)(a3 + 436);
                  v109 = v75 + FileOffset.QuadPart;
                  v44 = (unsigned int)v75;
                }
                if ( !CcPurgeCacheSection(
                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL),
                        &FileOffset,
                        Length[0],
                        0) )
                {
                  if ( *a4 == v42 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 214079LL);
                    v103 = -1073741797;
                    goto LABEL_262;
                  }
                  *(_QWORD *)Length = 0LL;
                  v44 = 0LL;
                }
              }
            }
          }
        }
        if ( v44 )
        {
          if ( !v101 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v101 = 1;
          }
          v47 = v44 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
          v110 = v47 + v32 - 1;
          if ( v32 <= v110 )
          {
            NtfsDeleteAllocation(a1, v47 + v32 - 1, 1, 1);
            if ( *(_BYTE *)(a3 + 444) )
            {
              v76 = v110 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
              if ( *(_QWORD *)(a3 + 448) < v76 )
                *(_QWORD *)(a3 + 448) = v76;
            }
          }
          NtfsFreeReservedClusters(a1, a3, FileOffset.QuadPart, Length[0], 1);
        }
      }
    }
    else
    {
      v68.QuadPart = *v6;
      FileOffset = v68;
      v69 = (v68.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v109 = v69;
      v70 = *(_QWORD *)(a3 + 32);
      if ( v69 > v70 )
      {
        v109 = *(_QWORD *)(a3 + 32);
        v69 = v70;
      }
      if ( v69 > v16 )
      {
        v109 = v16;
        v69 = v16;
      }
      *(_QWORD *)Length = v69 - v68.QuadPart;
      v71 = v69 - v68.QuadPart;
      if ( v68.QuadPart == v10 && v69 - v68.QuadPart > 4096 )
      {
        *(_QWORD *)Length = 4096LL;
        v69 = v68.QuadPart + 4096;
        v109 = v68.QuadPart + 4096;
        v71 = 4096LL;
      }
      v44 = v71;
      if ( v71 )
      {
        if ( v68.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          NtfsZeroDataInCache(a1);
          v16 = a5;
        }
        if ( v69 < v16 )
          v107 = 1;
      }
    }
    v6 = a4;
LABEL_71:
    v48 = *(_QWORD *)(a3 + 40);
    if ( v44 + FileOffset.QuadPart > v48 && *v6 < v48 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 214352LL);
      v77 = *(_DWORD *)(a3 + 184);
      if ( (v77 & 0x20000) != 0 )
      {
        v78 = *(_QWORD *)Length + FileOffset.QuadPart;
        v79 = *(_QWORD *)(a3 + 448);
        if ( v79 < *(_QWORD *)Length + FileOffset.QuadPart )
        {
          v80 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_225;
        }
        if ( *(_QWORD *)(a3 + 40) <= v78 )
          goto LABEL_229;
        if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v78 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v77 & 0x200) == 0 )
          {
LABEL_228:
            *(_QWORD *)(a3 + 448) = FileOffset.QuadPart + *(_QWORD *)Length;
            goto LABEL_229;
          }
          v80 = v79 == v78;
LABEL_225:
          if ( !v80 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214352LL);
          goto LABEL_228;
        }
        v81 = (v78 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v81 < v79 )
        {
          if ( (v77 & 0x200) != 0 && v79 != v81 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214352LL);
          *(_QWORD *)(a3 + 448) = (FileOffset.QuadPart + *(_QWORD *)Length + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
      }
LABEL_229:
      v82 = FileOffset.QuadPart + *(_QWORD *)Length;
      *(_QWORD *)(a3 + 40) = FileOffset.QuadPart + *(_QWORD *)Length;
      if ( v82 <= *(_QWORD *)(a3 + 32) )
      {
LABEL_253:
        FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
        goto LABEL_72;
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 214355LL);
      v83 = *(_DWORD *)(a3 + 184);
      if ( (v83 & 0x20000) != 0 )
      {
        v84 = *(_QWORD *)(a3 + 448);
        v85 = *(_QWORD *)(a3 + 32);
        if ( v84 < v85 )
        {
          v86 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_247;
        }
        if ( *(_QWORD *)(a3 + 40) > v85 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v85 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v83 & 0x200) == 0 )
            {
LABEL_250:
              v88 = *(_QWORD *)(a3 + 32);
LABEL_251:
              *(_QWORD *)(a3 + 448) = v88;
              goto LABEL_252;
            }
            v86 = v84 == v85;
LABEL_247:
            if ( !v86 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214355LL);
            goto LABEL_250;
          }
          v87 = (v85 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v87 < v84 )
          {
            if ( (v83 & 0x200) != 0 && v84 != v87 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214355LL);
            v88 = (*(_QWORD *)(a3 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_251;
          }
        }
      }
LABEL_252:
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
      goto LABEL_253;
    }
LABEL_72:
    v49 = v111;
    if ( v111 && (*(_DWORD *)(v111 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
      TxfLogRedoZeroData(a1, v111, a3, (unsigned int)&FileOffset, (__int64)Length);
    NtfsCheckpointCurrentTransaction(a1, v49);
    v10 = *v6;
    v114 = *v6;
    if ( *(_QWORD *)Length )
      *v6 = FileOffset.QuadPart + *(_QWORD *)Length;
    if ( v102 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v50 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v50 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v50 + 112));
      v102 = 0;
    }
    if ( v101 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v101 = 0;
    }
    v8 = a2;
    if ( a2 && v107 )
      CcCanIWrite(a2, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v19 = a5 - v15;
    *(_QWORD *)Length = a5 - v15;
    v20 = a5 - v15;
    if ( a5 > v12 )
    {
      v19 = v12 - v15;
      *(_QWORD *)Length = v12 - v15;
      v20 = v12 - v15;
    }
    if ( v20 > 0x40000000 )
      v19 = 0x40000000LL;
    *(_QWORD *)Length = v19;
    v21 = NtfsCheckLocksInZeroRange((PVOID)a1, *(PIRP *)(a1 + 104), (__int64)v6, v19);
    v103 = v21;
    if ( v21 )
    {
      if ( v21 != 264 )
        goto LABEL_262;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, *v6, *(__int64 *)Length, 0LL);
  NtfsReleaseExclusiveFcbList(a1);
  if ( v8 )
    NtfsUpdateFileTimestampsForModification(v8, *(_QWORD *)(a3 + 168), *((_QWORD *)v8 + 4));
  if ( v111 && (v54 = *v6, v55 = *(_QWORD *)(a3 + 32), *v6 < v55) )
  {
    v115 = 0LL;
    if ( a5 <= v55 )
      v55 = a5;
    v56 = v55 - v54;
    v116 = v56;
    v57 = (void *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
    v115 = v57;
    v59 = 0;
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v58 = *(_QWORD *)(a3 + 512);
      if ( v58 )
      {
        if ( (*(_DWORD *)(v58 + 24) & 0x800) != 0 )
          v59 = 1;
      }
    }
    v103 = TxfLogPriorToWrite(a1, a2, (__int64)v57, *v6, v56, 0LL, v59, *(_WORD *)(a3 + 444) & 0x80FF);
    if ( v57 )
      TxfDereferenceTxfVscb(v57);
    if ( v103 < 0 )
      goto LABEL_262;
    v23 = a5;
    if ( (*((_BYTE *)a2 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, a2, *v6, (unsigned int)(a5 - *(_DWORD *)v6));
  }
  else
  {
    v23 = a5;
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      LOBYTE(v96) = 0;
      v103 = NtfsFlushUserStream(a1, a3, 0LL, 0LL, v96);
      NtfsNormalizeAndCleanupTransaction(a1, &v103);
    }
    if ( v10 == -1 )
    {
      v24 = *v6;
      v25 = *(_QWORD *)(a3 + 40);
      if ( *v6 > v25 )
      {
        memset(v120, 0, 0x58uLL);
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v103 = NtfsCacheCoherencyFlush(a1, v65, a3, v25, v24 - v25, 1, 0);
          if ( v103 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213717LL);
            v103 = -1073741797;
            v10 = v114;
          }
          if ( v103 < 0 )
            goto LABEL_262;
        }
        if ( *v6 > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, v120, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
          if ( !(unsigned __int8)NtfsZeroData(a1, *v6 - *(_QWORD *)(a3 + 40), 0LL, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 213762LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 213762LL);
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
    goto LABEL_47;
  }
  v60 = *v6;
  v61 = v23 - *v6;
  *(_QWORD *)Length = v61;
  v62 = *(_QWORD *)(a3 + 32);
  if ( v23 > v62 )
  {
    v61 = v62 - v60;
    *(_QWORD *)Length = v62 - v60;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_127;
  v103 = NtfsCacheCoherencyFlush(a1, v22, a3, v60, v61, 1, 0);
  if ( v103 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213617LL);
    v103 = -1073741797;
    v61 = *(_QWORD *)Length;
  }
  if ( v103 >= 0 )
  {
LABEL_127:
    if ( !v101 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v101 = 1;
    }
    memset(v119, 0, 0x58uLL);
    v104 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v119)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213646, v63, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003428ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213646LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213646LL);
    }
    LOBYTE(v100) = 0;
    LOBYTE(v99) = 0;
    LOBYTE(v98) = 1;
    LOBYTE(v97) = 0;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(a3 + 168),
      *(unsigned int *)v6,
      0LL,
      v61,
      v97,
      v98,
      v99,
      v100,
      v119);
    v64 = v111;
    if ( v111 && (*(_DWORD *)(v111 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v111, a3, (_DWORD)v6, (__int64)Length);
      v61 = *(_QWORD *)Length;
    }
    NtfsCheckpointCurrentTransaction(a1, v64);
    *v6 += v61;
LABEL_20:
    if ( !v103 && a2 && (*((_DWORD *)a2 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          LOBYTE(v96) = 0;
          v103 = NtfsFlushUserStream(a1, a3, 0LL, 0LL, v96);
          NtfsNormalizeAndCleanupTransaction(a1, &v103);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v101 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v101 = 1;
            }
            LOBYTE(v17) = 1;
            NtfsWriteFileSizes(a1, a3, 0, v17, 1, 0);
            NtfsCheckpointCurrentTransaction(a1, v18);
          }
        }
        else
        {
          if ( !v101 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v101 = 1;
          }
          NtfsFlushAndPurgeScb(a1, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 232LL), NtfsLargeMax, 0LL, 0LL);
    }
  }
LABEL_262:
  if ( v103 == 259 )
  {
    if ( v102 )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
    }
  }
  else
  {
    if ( v102 )
    {
      if ( *(_DWORD *)(a1 + 24) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 24)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v95 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v95 || v95 == *(_QWORD *)(a3 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        v89 = *(_QWORD *)(a3 + 168);
        if ( *(_WORD *)v89 != 1794 )
          v89 = *(_QWORD *)(v89 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v89 + 112));
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(a3 + 168) )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( v101 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v91 = *(_QWORD *)(a1 + 136);
    v92 = *(_DWORD *)(v91 + 4);
    if ( (v92 & 2) != 0 )
      *(_DWORD *)(v91 + 4) = v92 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v104 )
    NtfsCleanupAttributeContext(v12, v119);
  return (unsigned int)v103;
}
