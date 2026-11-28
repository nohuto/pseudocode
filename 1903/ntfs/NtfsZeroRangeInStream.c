/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C00AEFAC
 * Callers:
 *     NtfsZeroRange @ 0x1C00AEE6C (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C024C0C0 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     TxfCurrentWritableVersion @ 0x1C0007488 (TxfCurrentWritableVersion.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FE68 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsLookupAllocation @ 0x1C001241C (NtfsLookupAllocation.c)
 *     NtfsInitializeIoContext @ 0x1C0018620 (NtfsInitializeIoContext.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeReservedClusters @ 0x1C001BC70 (NtfsFreeReservedClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001BF2C (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001BF70 (NtfsUnlockFsRtlHeader.c)
 *     NtfsFreeIoContext @ 0x1C001E2A0 (NtfsFreeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReserveClusters @ 0x1C0020540 (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0056484 (TxfLogPriorToWrite.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C00B0518 (NtfsCheckLocksInZeroRange.c)
 *     NtfsCheckForReservedClusters @ 0x1C00B116C (NtfsCheckForReservedClusters.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00E8D04 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012B168 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014306C (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroData @ 0x1C0144028 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     NtfsZeroDataInCache @ 0x1C01D13F8 (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C022FBE0 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C023A5E4 (TxfFlushUndoPriorToDiskWrite.c)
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
  __int64 v18; // r14
  __int64 v19; // rdx
  NTSTATUS v20; // eax
  int v21; // edx
  __int64 v22; // r14
  __int64 v23; // rsi
  __int64 v24; // r14
  __int16 v25; // ax
  int v26; // r12d
  int v27; // ecx
  signed __int64 v28; // r15
  __int64 v29; // r14
  __int64 v30; // rdx
  __int64 v31; // r15
  LONGLONG v32; // rsi
  char v33; // al
  __int64 v34; // r9
  unsigned __int64 v35; // rsi
  __int64 v36; // rdx
  __int64 v37; // r8
  signed __int64 v38; // rcx
  __int64 v39; // r14
  __int64 v40; // r12
  __int64 v41; // r13
  SECTION_OBJECT_POINTERS *v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // r14
  int v45; // edx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int16 v49; // ax
  char v50; // si
  __int64 v51; // rax
  __int64 v52; // rsi
  __int64 v53; // rsi
  void *v54; // r14
  __int64 v55; // rcx
  int v56; // ecx
  __int64 v57; // r9
  __int64 v58; // rsi
  __int64 v59; // rax
  int v60; // r9d
  int v61; // edx
  int v62; // r9d
  LARGE_INTEGER v63; // rcx
  signed __int64 v64; // r14
  signed __int64 v65; // rax
  __int64 v66; // r15
  char v67; // cl
  LONGLONG v68; // rsi
  __int64 v69; // r8
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  int v72; // r8d
  LONGLONG v73; // rdx
  LONGLONG v74; // rcx
  bool v75; // zf
  signed __int64 v76; // rdx
  LONGLONG v77; // rdx
  int v78; // edx
  signed __int64 v79; // r8
  signed __int64 v80; // rcx
  bool v81; // zf
  signed __int64 v82; // rcx
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  unsigned int k; // ecx
  __int64 v86; // rcx
  int v87; // eax
  unsigned int j; // eax
  __int64 v90; // rdx
  void *v91; // [rsp+20h] [rbp-1A8h]
  void *v92; // [rsp+20h] [rbp-1A8h]
  void *v93; // [rsp+20h] [rbp-1A8h]
  int v94[2]; // [rsp+28h] [rbp-1A0h]
  int v95; // [rsp+28h] [rbp-1A0h]
  __int64 v96; // [rsp+30h] [rbp-198h]
  int v97; // [rsp+30h] [rbp-198h]
  int v98; // [rsp+38h] [rbp-190h]
  int v99; // [rsp+40h] [rbp-188h]
  char v100; // [rsp+50h] [rbp-178h]
  char v101; // [rsp+51h] [rbp-177h]
  NTSTATUS v102; // [rsp+54h] [rbp-174h] BYREF
  char v103; // [rsp+58h] [rbp-170h]
  ULONG Length[2]; // [rsp+60h] [rbp-168h] BYREF
  char v105; // [rsp+68h] [rbp-160h]
  char v106; // [rsp+69h] [rbp-15Fh]
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-158h] BYREF
  __int64 v108; // [rsp+78h] [rbp-150h]
  LONGLONG v109; // [rsp+80h] [rbp-148h] BYREF
  __int64 v110; // [rsp+88h] [rbp-140h]
  unsigned int v111; // [rsp+90h] [rbp-138h]
  __int64 v112; // [rsp+98h] [rbp-130h]
  __int64 v113; // [rsp+A0h] [rbp-128h]
  void *v114; // [rsp+A8h] [rbp-120h]
  __int64 v115; // [rsp+B0h] [rbp-118h]
  __int64 v116; // [rsp+B8h] [rbp-110h]
  LONGLONG v117[2]; // [rsp+C0h] [rbp-108h] BYREF
  int v118[24]; // [rsp+D0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v119[9]; // [rsp+130h] [rbp-98h] BYREF

  v6 = a4;
  v8 = a2;
  v102 = 0;
  v100 = 0;
  v101 = 0;
  v10 = -1LL;
  v113 = -1LL;
  memset(v118, 0, 0x58uLL);
  v103 = 0;
  v105 = 0;
  v110 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      for ( i = 0; ; ++i )
      {
        v111 = i;
        if ( i >= 2 )
          break;
        v12 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_8;
      }
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      NtfsLockFsRtlHeader(a1, a3);
      v101 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v100 = 1;
    }
LABEL_8:
    v13 = *(_DWORD *)(a3 + 496);
    if ( (v13 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 213325LL);
      v102 = -1073741533;
      goto LABEL_262;
    }
    if ( (v13 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 213330LL);
      v102 = -1073741202;
      goto LABEL_262;
    }
    if ( (a6 & 1) != 0 )
    {
      v49 = *(_WORD *)(a3 + 444);
      if ( v49 >= 0 )
      {
        LOBYTE(v12) = (_BYTE)v49 != 0;
        if ( (_BYTE)v49 == 0 || (v13 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 213345LL);
          v102 = -1073741811;
          goto LABEL_262;
        }
      }
    }
    if ( v8 )
    {
      if ( !v105 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        v14 = *((_QWORD *)v8 + 4);
        if ( v14 )
        {
          if ( *(_QWORD *)(v14 + 80) )
          {
            v50 = 0;
            if ( !v100 )
            {
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v100 = 1;
              v50 = 1;
            }
            v102 = TxfSetupTransactionContextFromCcb(a1, (_DWORD)a2, 1, 0);
            if ( v102 < 0 )
              goto LABEL_262;
            v110 = *(_QWORD *)(a1 + 392);
            v105 = 1;
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v50 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
              v100 = 0;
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
    v106 = 0;
    if ( (a6 & 1) == 0 )
      break;
    if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
      goto LABEL_48;
    if ( !v100 )
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v100 = 1;
    }
    memset(v118, 0, 0x58uLL);
    v103 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v118)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213793, v62, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034321LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213793LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213793LL);
    }
    LOBYTE(v62) = 1;
    NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 168), v118[0], v62, v118);
    NtfsCheckpointCurrentTransaction(a1);
LABEL_47:
    v16 = a5;
LABEL_48:
    v25 = *(_WORD *)(a3 + 444);
    if ( v25 < 0 || (_BYTE)v25 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v26 = 1 << *(_BYTE *)(a3 + 446);
      v27 = *(_DWORD *)(a3 + 436);
      v28 = *a4 & ~(unsigned __int64)(unsigned int)(v27 - 1);
      FileOffset.QuadPart = v28;
      v29 = v16;
      v108 = v16;
      v30 = *(_QWORD *)(a3 + 32);
      if ( v16 >= v30 )
      {
        v29 = -v27 & (unsigned __int64)(v30 + v27 - 1);
        v108 = v29;
      }
      v31 = v28 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
      v116 = v31;
      v32 = v31;
      v112 = v31;
      while ( 1 )
      {
        v33 = NtfsLookupAllocation(a1, a3, v32, v117, &v109);
        v12 = 0LL;
        if ( v33 )
          break;
        v32 += v109;
        v112 = v32;
        v67 = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
        if ( v32 << v67 >= v29 )
        {
          v32 = v29 >> v67;
          v112 = v29 >> v67;
          v12 = 0LL;
          break;
        }
      }
      v35 = -v26 & (unsigned __int64)v32;
      v112 = v35;
      if ( v35 != v31 )
      {
        v68 = v35 - v31;
        v109 = v68;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v31, &v109, v34);
          v68 = v109;
        }
        v31 += v68;
        v116 = v31;
      }
      LOBYTE(v12) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
      v36 = v31 << v12;
      FileOffset.QuadPart = v31 << v12;
      if ( v31 << v12 >= v29 )
      {
        *a4 = v29;
        goto LABEL_20;
      }
      v37 = *a4;
      v38 = *(unsigned int *)(a3 + 436);
      if ( v36 < *a4 )
      {
        v43 = v38 + v36 - v37;
        *(_QWORD *)Length = v43;
        if ( v36 + v38 > v29 )
        {
          v43 = v29 - v37;
          *(_QWORD *)Length = v29 - v37;
        }
        if ( (a6 & 1) != 0 )
        {
          v6 = a4;
        }
        else
        {
          if ( !NtfsReserveClusters(a1, a3, FileOffset.QuadPart, v38, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v69 = 213934LL;
              goto LABEL_185;
            }
LABEL_186:
            v102 = -1073741697;
            goto LABEL_262;
          }
          v6 = a4;
          NtfsZeroDataInCache(
            a1,
            a3,
            FileOffset.QuadPart + (*(_DWORD *)a4 & (unsigned int)(*(_DWORD *)(a3 + 436) - 1)),
            Length[0],
            v92,
            *(_QWORD *)v94,
            v96);
          LODWORD(v38) = *(_DWORD *)(a3 + 436);
        }
        FileOffset.QuadPart += *(_DWORD *)v6 & (unsigned int)(v38 - 1);
        goto LABEL_71;
      }
      if ( v36 + v38 > v29 )
      {
        v43 = (unsigned int)v29 & ((_DWORD)v38 - 1);
        *(_QWORD *)Length = v43;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, FileOffset.QuadPart, v38, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v69 = 213974LL;
LABEL_185:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v69);
            }
            goto LABEL_186;
          }
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))NtfsZeroDataInCache)(
            a1,
            a3,
            (LARGE_INTEGER)FileOffset.QuadPart,
            Length[0],
            v93,
            *(_QWORD *)v94,
            v96);
        }
      }
      else
      {
        v39 = v29 - v36;
        *(_QWORD *)Length = v39;
        if ( v39 > 0x40000000 )
        {
          *(_QWORD *)Length = 0x40000000LL;
          v39 = 0x40000000LL;
        }
        *(_QWORD *)Length = v39 & -(int)v38;
        v40 = *(_QWORD *)Length;
        v41 = v113;
        if ( v37 == v113 && (v39 & -(int)v38) > v38 )
        {
          *(_QWORD *)Length = v38;
          v108 = v36 + v38;
          v40 = v38;
        }
        v42 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a3 + 272) + 16LL);
        v43 = v40;
        if ( v42->DataSectionObject )
        {
          if ( (a6 & 1) == 0 )
          {
            v44 = *(_QWORD *)Length;
            if ( !CcPurgeCacheSection(v42, &FileOffset, Length[0], 0) )
            {
              v102 = NtfsCacheCoherencyFlush(a1, v45, a3, FileOffset.LowPart, v44, 1, 0);
              if ( v102 == -1073740747 )
              {
                v70 = *(unsigned int *)(a3 + 436);
                if ( v40 > v70 )
                {
                  *(_QWORD *)Length = *(unsigned int *)(a3 + 436);
                  v108 = v70 + FileOffset.QuadPart;
                  v43 = (unsigned int)v70;
                }
                if ( !CcPurgeCacheSection(
                        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL),
                        &FileOffset,
                        Length[0],
                        0) )
                {
                  if ( *a4 == v41 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 214070LL);
                    v102 = -1073741797;
                    goto LABEL_262;
                  }
                  *(_QWORD *)Length = 0LL;
                  v43 = 0LL;
                }
              }
            }
          }
        }
        if ( v43 )
        {
          if ( !v100 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v100 = 1;
          }
          v46 = v43 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
          v109 = v46 + v31 - 1;
          if ( v31 <= v109 )
          {
            NtfsDeleteAllocation(a1, v46 + v31 - 1, 1, 1);
            if ( *(_BYTE *)(a3 + 444) )
            {
              v71 = v109 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
              if ( *(_QWORD *)(a3 + 448) < v71 )
                *(_QWORD *)(a3 + 448) = v71;
            }
          }
          NtfsFreeReservedClusters(a1, a3, FileOffset.QuadPart, Length[0], 1);
        }
      }
    }
    else
    {
      v63.QuadPart = *v6;
      FileOffset = v63;
      v64 = (v63.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v108 = v64;
      v65 = *(_QWORD *)(a3 + 32);
      if ( v64 > v65 )
      {
        v108 = *(_QWORD *)(a3 + 32);
        v64 = v65;
      }
      if ( v64 > v16 )
      {
        v108 = v16;
        v64 = v16;
      }
      *(_QWORD *)Length = v64 - v63.QuadPart;
      v66 = v64 - v63.QuadPart;
      if ( v63.QuadPart == v10 && v64 - v63.QuadPart > 4096 )
      {
        *(_QWORD *)Length = 4096LL;
        v64 = v63.QuadPart + 4096;
        v108 = v63.QuadPart + 4096;
        v66 = 4096LL;
      }
      v43 = v66;
      if ( v66 )
      {
        if ( v63.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))NtfsZeroDataInCache)(
            a1,
            a3,
            (LARGE_INTEGER)FileOffset.QuadPart,
            Length[0],
            v91,
            *(_QWORD *)v94,
            v96);
          v16 = a5;
        }
        if ( v64 < v16 )
          v106 = 1;
      }
    }
    v6 = a4;
LABEL_71:
    v47 = *(_QWORD *)(a3 + 40);
    if ( v43 + FileOffset.QuadPart > v47 && *v6 < v47 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 214343LL);
      v72 = *(_DWORD *)(a3 + 184);
      if ( (v72 & 0x20000) != 0 )
      {
        v73 = *(_QWORD *)Length + FileOffset.QuadPart;
        v74 = *(_QWORD *)(a3 + 448);
        if ( v74 < *(_QWORD *)Length + FileOffset.QuadPart )
        {
          v75 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_225;
        }
        if ( *(_QWORD *)(a3 + 40) <= v73 )
          goto LABEL_229;
        if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v73 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v72 & 0x200) == 0 )
          {
LABEL_228:
            *(_QWORD *)(a3 + 448) = FileOffset.QuadPart + *(_QWORD *)Length;
            goto LABEL_229;
          }
          v75 = v74 == v73;
LABEL_225:
          if ( !v75 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214343LL);
          goto LABEL_228;
        }
        v76 = (v73 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v76 < v74 )
        {
          if ( (v72 & 0x200) != 0 && v74 != v76 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214343LL);
          *(_QWORD *)(a3 + 448) = (FileOffset.QuadPart + *(_QWORD *)Length + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
      }
LABEL_229:
      v77 = FileOffset.QuadPart + *(_QWORD *)Length;
      *(_QWORD *)(a3 + 40) = FileOffset.QuadPart + *(_QWORD *)Length;
      if ( v77 <= *(_QWORD *)(a3 + 32) )
      {
LABEL_253:
        FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
        goto LABEL_72;
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 214346LL);
      v78 = *(_DWORD *)(a3 + 184);
      if ( (v78 & 0x20000) != 0 )
      {
        v79 = *(_QWORD *)(a3 + 448);
        v80 = *(_QWORD *)(a3 + 32);
        if ( v79 < v80 )
        {
          v81 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_247;
        }
        if ( *(_QWORD *)(a3 + 40) > v80 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v80 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v78 & 0x200) == 0 )
            {
LABEL_250:
              v83 = *(_QWORD *)(a3 + 32);
LABEL_251:
              *(_QWORD *)(a3 + 448) = v83;
              goto LABEL_252;
            }
            v81 = v79 == v80;
LABEL_247:
            if ( !v81 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214346LL);
            goto LABEL_250;
          }
          v82 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v82 < v79 )
          {
            if ( (v78 & 0x200) != 0 && v79 != v82 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214346LL);
            v83 = (*(_QWORD *)(a3 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_251;
          }
        }
      }
LABEL_252:
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
      goto LABEL_253;
    }
LABEL_72:
    if ( v110 && (*(_DWORD *)(v110 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
      TxfLogRedoZeroData(a1, v110, a3, (unsigned int)&FileOffset, (__int64)Length);
    NtfsCheckpointCurrentTransaction(a1);
    v10 = *v6;
    v113 = *v6;
    if ( *(_QWORD *)Length )
      *v6 = FileOffset.QuadPart + *(_QWORD *)Length;
    if ( v101 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v48 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v48 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v48 + 112));
      v101 = 0;
    }
    if ( v100 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v100 = 0;
    }
    v8 = a2;
    if ( a2 && v106 )
      CcCanIWrite(a2, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v18 = a5 - v15;
    *(_QWORD *)Length = a5 - v15;
    v19 = a5 - v15;
    if ( a5 > v12 )
    {
      v18 = v12 - v15;
      *(_QWORD *)Length = v12 - v15;
      v19 = v12 - v15;
    }
    if ( v19 > 0x40000000 )
      v18 = 0x40000000LL;
    *(_QWORD *)Length = v18;
    v20 = NtfsCheckLocksInZeroRange((PVOID)a1, *(PIRP *)(a1 + 104), (__int64)v6, v18);
    v102 = v20;
    if ( v20 )
    {
      if ( v20 != 264 )
        goto LABEL_262;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, *v6, *(__int64 *)Length, 0LL);
  NtfsReleaseExclusiveFcbList(a1);
  if ( v8 )
    NtfsUpdateFileTimestampsForModification(v8, *(_QWORD *)(a3 + 168), *((_QWORD *)v8 + 4));
  if ( v110 && (v51 = *v6, v52 = *(_QWORD *)(a3 + 32), *v6 < v52) )
  {
    v114 = 0LL;
    if ( a5 <= v52 )
      v52 = a5;
    v53 = v52 - v51;
    v115 = v53;
    v54 = (void *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
    v114 = v54;
    v56 = 0;
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v55 = *(_QWORD *)(a3 + 512);
      if ( v55 )
      {
        if ( (*(_DWORD *)(v55 + 24) & 0x800) != 0 )
          v56 = 1;
      }
    }
    v102 = TxfLogPriorToWrite(a1, (__int64)a2, (__int64)v54, *v6, v53, 0LL, v56, *(_WORD *)(a3 + 444) & 0x80FF);
    if ( v54 )
      TxfDereferenceTxfVscb(v54);
    if ( v102 < 0 )
      goto LABEL_262;
    v22 = a5;
    if ( (*((_BYTE *)a2 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, a2, *v6, (unsigned int)(a5 - *(_DWORD *)v6));
  }
  else
  {
    v22 = a5;
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      LOBYTE(v91) = 0;
      v102 = NtfsFlushUserStream(a1, a3, 0LL, 0LL, (_DWORD)v91);
      NtfsNormalizeAndCleanupTransaction(a1, &v102);
    }
    if ( v10 == -1 )
    {
      v23 = *v6;
      v24 = *(_QWORD *)(a3 + 40);
      if ( *v6 > v24 )
      {
        memset(v119, 0, 0x58uLL);
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v102 = NtfsCacheCoherencyFlush(a1, v61, a3, v24, v23 - v24, 1, 0);
          if ( v102 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213708LL);
            v102 = -1073741797;
            v10 = v113;
          }
          if ( v102 < 0 )
            goto LABEL_262;
        }
        if ( *v6 > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, v119, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
          v96 = 0LL;
          *(_QWORD *)v94 = 0LL;
          v91 = (void *)(*v6 - *(_QWORD *)(a3 + 40));
          if ( !(unsigned __int8)NtfsZeroData(a1, a3, a2) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 213753LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 213753LL);
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
    goto LABEL_47;
  }
  v57 = *v6;
  v58 = v22 - *v6;
  *(_QWORD *)Length = v58;
  v59 = *(_QWORD *)(a3 + 32);
  if ( v22 > v59 )
  {
    v58 = v59 - v57;
    *(_QWORD *)Length = v59 - v57;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_127;
  v102 = NtfsCacheCoherencyFlush(a1, v21, a3, v57, v58, 1, 0);
  if ( v102 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213608LL);
    v102 = -1073741797;
    v58 = *(_QWORD *)Length;
  }
  if ( v102 >= 0 )
  {
LABEL_127:
    if ( !v100 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v100 = 1;
    }
    memset(v118, 0, 0x58uLL);
    v103 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v118)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213637, v60, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034285LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213637LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213637LL);
    }
    LOBYTE(v99) = 0;
    LOBYTE(v98) = 0;
    LOBYTE(v97) = 1;
    LOBYTE(v95) = 0;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(a3 + 168),
      *(unsigned int *)v6,
      0LL,
      v58,
      v95,
      v97,
      v98,
      v99,
      v118);
    if ( v110 && (*(_DWORD *)(v110 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v110, a3, (_DWORD)v6, (__int64)Length);
      v58 = *(_QWORD *)Length;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *v6 += v58;
LABEL_20:
    if ( !v102 && a2 && (*((_DWORD *)a2 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          LOBYTE(v91) = 0;
          v102 = NtfsFlushUserStream(a1, a3, 0LL, 0LL, (_DWORD)v91);
          NtfsNormalizeAndCleanupTransaction(a1, &v102);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v100 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v100 = 1;
            }
            LOBYTE(v17) = 1;
            NtfsWriteFileSizes(a1, a3, 0, v17, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          if ( !v100 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v100 = 1;
          }
          NtfsFlushAndPurgeScb(a1, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 232LL), NtfsLargeMax, 0LL, 0LL);
    }
  }
LABEL_262:
  if ( v102 == 259 )
  {
    if ( v101 )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
    }
  }
  else
  {
    if ( v101 )
    {
      if ( *(_DWORD *)(a1 + 20) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 20)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v90 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v90 || v90 == *(_QWORD *)(a3 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        v84 = *(_QWORD *)(a3 + 168);
        if ( *(_WORD *)v84 != 1794 )
          v84 = *(_QWORD *)(v84 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v84 + 112));
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(a3 + 168) )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( v100 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v86 = *(_QWORD *)(a1 + 136);
    v87 = *(_DWORD *)(v86 + 4);
    if ( (v87 & 2) != 0 )
      *(_DWORD *)(v86 + 4) = v87 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v103 )
    NtfsCleanupAttributeContext(v12, v118);
  return (unsigned int)v102;
}
