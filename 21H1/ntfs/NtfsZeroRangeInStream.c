/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C01F542C
 * Callers:
 *     NtfsZeroRange @ 0x1C022FCD0 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C027794C (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0006174 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00062E0 (NtfsLockFsRtlHeader.c)
 *     NtfsFreeReservedClusters @ 0x1C0008BC0 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C00096AC (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000A220 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeIoContext @ 0x1C000A4D8 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsLookupAllocation @ 0x1C0011B70 (NtfsLookupAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0016758 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsInitializeIoContext @ 0x1C0016C08 (NtfsInitializeIoContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C002ABDC (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00427A4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C005B3EC (TxfLogPriorToWrite.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E2660 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FD2F4 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FF5D4 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C012DBEC (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014B858 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroData @ 0x1C0159E68 (NtfsZeroData.c)
 *     NtfsPurgeCacheSection @ 0x1C015B968 (NtfsPurgeCacheSection.c)
 *     TxfDereferenceTxfVscb @ 0x1C01707A0 (TxfDereferenceTxfVscb.c)
 *     NtfsCheckForReservedClusters @ 0x1C01EBAD0 (NtfsCheckForReservedClusters.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C01EE004 (NtfsCheckLocksInZeroRange.c)
 *     NtfsZeroDataInCache @ 0x1C01FA6AC (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C025B5F4 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0265E54 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 *a4, __int64 a5, char a6)
{
  LARGE_INTEGER *v6; // r12
  __int64 v8; // r14
  __int64 v10; // r15
  __int64 v11; // rsi
  unsigned int i; // edx
  __int64 v13; // rcx
  int v14; // edx
  __int16 v15; // ax
  __int64 v16; // rax
  char v17; // r14
  __int64 QuadPart; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  LARGE_INTEGER v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rsi
  volatile signed __int32 *v26; // r14
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned __int64 v31; // rsi
  __int64 v32; // rax
  int v33; // r9d
  LARGE_INTEGER v34; // rsi
  __int64 v35; // r14
  __int64 v36; // rdx
  int v37; // r9d
  __int16 v38; // ax
  LARGE_INTEGER v39; // rax
  signed __int64 v40; // r14
  signed __int64 v41; // rcx
  __int64 v42; // r12
  __int64 v43; // r15
  int v44; // r15d
  int v45; // ecx
  signed __int64 v46; // r12
  __int64 v47; // r14
  __int64 v48; // rdx
  __int64 v49; // r12
  LONGLONG v50; // rsi
  unsigned __int64 v51; // rsi
  __int64 v52; // rsi
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  bool v57; // al
  unsigned int v58; // ecx
  __int64 v59; // r8
  __int64 v60; // r14
  __int64 v61; // r14
  __int64 v62; // r13
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rax
  unsigned __int64 v66; // rax
  __int64 v67; // rdx
  int v68; // edx
  signed __int64 v69; // rcx
  signed __int64 v70; // r8
  bool v71; // zf
  bool v72; // zf
  LONGLONG v73; // rcx
  signed __int64 v74; // rdx
  int v75; // r8d
  signed __int64 v76; // rcx
  signed __int64 v77; // r9
  bool v78; // zf
  __int64 v79; // rcx
  unsigned int j; // eax
  __int64 v81; // rdx
  __int64 v82; // rcx
  int v83; // eax
  __int64 v84; // rcx
  unsigned int k; // ecx
  void *v87; // [rsp+20h] [rbp-1A8h]
  char v88; // [rsp+50h] [rbp-178h]
  char v89; // [rsp+51h] [rbp-177h]
  NTSTATUS v90; // [rsp+54h] [rbp-174h] BYREF
  char v91; // [rsp+58h] [rbp-170h]
  __int64 v92; // [rsp+60h] [rbp-168h] BYREF
  char v93; // [rsp+68h] [rbp-160h]
  char v94; // [rsp+69h] [rbp-15Fh]
  LARGE_INTEGER v95; // [rsp+70h] [rbp-158h] BYREF
  signed __int64 v96; // [rsp+78h] [rbp-150h]
  __int64 v97; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v98; // [rsp+88h] [rbp-140h]
  __int64 v99; // [rsp+90h] [rbp-138h]
  __int64 v100; // [rsp+98h] [rbp-130h]
  __int64 v101; // [rsp+A0h] [rbp-128h]
  __int64 v102; // [rsp+A8h] [rbp-120h]
  volatile signed __int32 *v103; // [rsp+B0h] [rbp-118h]
  LONGLONG v104; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v105; // [rsp+C0h] [rbp-108h]
  int v106[24]; // [rsp+D0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v107[9]; // [rsp+130h] [rbp-98h] BYREF

  v6 = (LARGE_INTEGER *)a4;
  v8 = (__int64)a2;
  v90 = 0;
  v88 = 0;
  v89 = 0;
  v10 = -1LL;
  v101 = -1LL;
  v11 = 0LL;
  v95.QuadPart = 0LL;
  v97 = 0LL;
  v104 = 0LL;
  memset(v106, 0, 0x58uLL);
  v91 = 0;
  v93 = 0;
  v99 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v98 = 0;
      for ( i = 0; ; ++i )
      {
        v98 = i;
        if ( i >= 2 )
          break;
        v13 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_9;
      }
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      NtfsLockFsRtlHeader(a1, a3);
      v89 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v88 = 1;
    }
LABEL_9:
    v14 = *(_DWORD *)(a3 + 496);
    if ( (v14 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 213334LL);
      v90 = -1073741533;
      goto LABEL_250;
    }
    if ( (v14 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 213339LL);
      v90 = -1073741202;
      goto LABEL_250;
    }
    if ( (a6 & 1) != 0 )
    {
      v15 = *(_WORD *)(a3 + 444);
      if ( v15 >= 0 )
      {
        LOBYTE(v13) = (_BYTE)v15 != 0;
        if ( (_BYTE)v15 == 0 || (v14 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 213354LL);
          v90 = -1073741811;
          goto LABEL_250;
        }
      }
    }
    if ( v8 )
    {
      if ( !v93 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        v16 = *(_QWORD *)(v8 + 32);
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 80) )
          {
            v17 = 0;
            if ( !v88 )
            {
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v88 = 1;
              v17 = 1;
            }
            v90 = TxfSetupTransactionContextFromCcb(a1, (__int64)a2, 1, 0, (__int64)v87);
            if ( v90 < 0 )
              goto LABEL_250;
            v99 = *(_QWORD *)(a1 + 392);
            v93 = 1;
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v17 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
              v88 = 0;
            }
            v8 = (__int64)a2;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a3, 0LL);
    QuadPart = v6->QuadPart;
    v13 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart >= v13 )
      goto LABEL_134;
    v19 = a5;
    if ( QuadPart >= a5 )
      goto LABEL_134;
    v94 = 0;
    if ( (a6 & 1) == 0 )
      break;
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
    {
      if ( !v88 )
      {
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        v88 = 1;
      }
      memset(v106, 0, 0x58uLL);
      v91 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 168),
              (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
              *(_DWORD *)(a3 + 240),
              (PCUNICODE_STRING)(a3 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v106)
        && (*(_DWORD *)(a3 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213802, v37, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003432ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213802LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213802LL);
      }
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 168), *(__int64 *)v106, 1, (__int64 *)v106);
      NtfsCheckpointCurrentTransaction(a1);
LABEL_107:
      v19 = a5;
    }
    v38 = *(_WORD *)(a3 + 444);
    if ( v38 >= 0 && ((_BYTE)v38 == 0 || (*(_DWORD *)(a3 + 496) & 0x40000) != 0) )
    {
      v39 = *v6;
      v95 = v39;
      v40 = (v39.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v96 = v40;
      v41 = *(_QWORD *)(a3 + 32);
      if ( v40 > v41 )
      {
        v96 = *(_QWORD *)(a3 + 32);
        v40 = v41;
      }
      if ( v40 > v19 )
      {
        v96 = v19;
        v40 = v19;
      }
      v11 = v40 - v39.QuadPart;
      v92 = v40 - v39.QuadPart;
      v42 = v40 - v39.QuadPart;
      if ( v39.QuadPart == v10 && v11 > 4096 )
      {
        v11 = 4096LL;
        v92 = 4096LL;
        v40 = v39.QuadPart + 4096;
        v96 = v39.QuadPart + 4096;
        v42 = 4096LL;
      }
      v43 = v42;
      if ( v42 )
      {
        if ( v39.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsZeroDataInCache)(
            a1,
            a3,
            (LARGE_INTEGER)v95.QuadPart,
            (unsigned int)v11);
          v19 = a5;
        }
        if ( v40 < v19 )
          v94 = 1;
      }
      goto LABEL_187;
    }
    v44 = 1 << *(_BYTE *)(a3 + 446);
    v45 = *(_DWORD *)(a3 + 436);
    v46 = *a4 & ~(unsigned __int64)(unsigned int)(v45 - 1);
    v95.QuadPart = v46;
    v47 = v19;
    v96 = v19;
    v48 = *(_QWORD *)(a3 + 32);
    if ( v19 >= v48 )
    {
      v47 = -v45 & (unsigned __int64)(v48 + v45 - 1);
      v96 = v47;
    }
    v49 = v46 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
    v105 = v49;
    v50 = v49;
    v100 = v49;
    while ( !NtfsLookupAllocation(a1, a3, v50, &v104, &v97) )
    {
      v50 += v97;
      v100 = v50;
      v13 = (unsigned int)*(char *)(*(_QWORD *)(a3 + 176) + 488LL);
      if ( v50 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL) >= v47 )
      {
        v50 = v47 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
        v100 = v50;
        break;
      }
    }
    v51 = -v44 & (unsigned __int64)v50;
    v100 = v51;
    if ( v51 != v49 )
    {
      v52 = v51 - v49;
      v97 = v52;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
      {
        NtfsCheckForReservedClusters(a3, v49, &v97);
        v52 = v97;
      }
      v49 += v52;
      v105 = v49;
    }
    LOBYTE(v13) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
    v53 = v49 << v13;
    v95.QuadPart = v49 << v13;
    if ( v49 << v13 >= v47 )
    {
      *a4 = v47;
      goto LABEL_134;
    }
    v54 = *a4;
    v55 = *(unsigned int *)(a3 + 436);
    v56 = v55 + v53;
    if ( v53 >= *a4 )
    {
      if ( v56 <= v47 )
      {
        v60 = v47 - v53;
        v92 = v60;
        if ( v60 > 0x40000000 )
        {
          v92 = 0x40000000LL;
          v60 = 0x40000000LL;
        }
        v11 = v60 & -(int)v55;
        v92 = v11;
        v61 = v11;
        v62 = v101;
        if ( v54 == v101 && v11 > v55 )
        {
          v11 = v55;
          v92 = v55;
          v96 = v55 + v53;
          v61 = v55;
        }
        v43 = v61;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          if ( (a6 & 1) == 0 && !NtfsPurgeCacheSection(a1, (_QWORD *)a3, &v95, v11, 0) )
          {
            v90 = NtfsCacheCoherencyFlush(a1, v63, a3, v95.QuadPart, v11, 1, 0);
            if ( v90 == -1073740747 )
            {
              v64 = *(unsigned int *)(a3 + 436);
              if ( v61 > v64 )
              {
                v11 = (unsigned int)v64;
                v92 = *(unsigned int *)(a3 + 436);
                v96 = v64 + v95.QuadPart;
                v43 = (unsigned int)v64;
              }
              if ( !NtfsPurgeCacheSection(a1, (_QWORD *)a3, &v95, v11, 0) )
              {
                if ( *a4 == v62 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 214079LL);
                  v90 = -1073741797;
                  goto LABEL_250;
                }
                v11 = 0LL;
                v92 = 0LL;
                v43 = 0LL;
              }
            }
          }
        }
        if ( v43 )
        {
          if ( !v88 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v88 = 1;
          }
          v65 = v43 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
          v97 = v65 + v49 - 1;
          if ( v49 <= v97 )
          {
            NtfsDeleteAllocation(a1, a2, (struct _CC_FILE_SIZES *)a3, v49, v65 + v49 - 1, 1u, 1);
            if ( *(_BYTE *)(a3 + 444) )
            {
              v66 = v97 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
              if ( *(_QWORD *)(a3 + 448) < v66 )
                *(_QWORD *)(a3 + 448) = v66;
            }
          }
          NtfsFreeReservedClusters(a1, a3, v95.QuadPart, v11, 1);
        }
      }
      else
      {
        v11 = (unsigned int)v47 & ((_DWORD)v55 - 1);
        v92 = v11;
        v43 = v11;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, v95.QuadPart, v55, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v59 = 213983LL;
LABEL_151:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v59);
            }
LABEL_152:
            v90 = -1073741697;
            goto LABEL_250;
          }
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsZeroDataInCache)(
            a1,
            a3,
            (LARGE_INTEGER)v95.QuadPart,
            (unsigned int)v11);
        }
      }
LABEL_187:
      v6 = (LARGE_INTEGER *)a4;
      goto LABEL_188;
    }
    v11 = v53 - v54 + v55;
    v92 = v11;
    v43 = v11;
    if ( v56 > v47 )
    {
      v11 = v47 - v54;
      v92 = v47 - v54;
      v43 = v47 - v54;
    }
    if ( (a6 & 1) != 0 )
    {
      v6 = (LARGE_INTEGER *)a4;
    }
    else
    {
      v57 = NtfsReserveClusters(a1, a3, v95.QuadPart, v55, 0);
      v58 = *(_DWORD *)(a3 + 436);
      if ( !v57 )
      {
        NtfsAllocateDiskFullContext(a1, v58);
        if ( NtfsStatusDebugFlags )
        {
          v59 = 213943LL;
          goto LABEL_151;
        }
        goto LABEL_152;
      }
      v6 = (LARGE_INTEGER *)a4;
      NtfsZeroDataInCache(a1, a3, v95.QuadPart + (*(_DWORD *)a4 & (v58 - 1)), (unsigned int)v11);
      LODWORD(v55) = *(_DWORD *)(a3 + 436);
    }
    v95.QuadPart += v6->LowPart & (unsigned int)(v55 - 1);
LABEL_188:
    v67 = *(_QWORD *)(a3 + 40);
    if ( v43 + v95.QuadPart > v67 && v6->QuadPart < v67 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
      v68 = *(_DWORD *)(a3 + 184);
      if ( (v68 & 0x200) != 0 )
      {
        v68 = *(_DWORD *)(a3 + 184);
        v11 = v92;
      }
      if ( (v68 & 0x20000) == 0 )
      {
LABEL_210:
        v73 = v95.QuadPart + v11;
        *(_QWORD *)(a3 + 40) = v95.QuadPart + v11;
        v74 = *(_QWORD *)(a3 + 32);
        if ( v73 <= v74 )
        {
LABEL_229:
          FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
          goto LABEL_230;
        }
        v75 = *(_DWORD *)(a3 + 184);
        if ( (v75 & 0x200) != 0 )
        {
          v75 = *(_DWORD *)(a3 + 184);
          v74 = *(_QWORD *)(a3 + 32);
          v11 = v92;
        }
        v76 = v74;
        if ( (v75 & 0x20000) != 0 )
        {
          v77 = *(_QWORD *)(a3 + 448);
          if ( v77 < v74 )
          {
            v78 = (v75 & 0x200) == 0;
            goto LABEL_225;
          }
          if ( *(_QWORD *)(a3 + 40) > v74 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v74 != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (__int64)((v74 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v77 )
              {
                if ( (v75 & 0x200) != 0 )
                {
                  v76 = *(_QWORD *)(a3 + 32);
                  v11 = v92;
                }
                *(_QWORD *)(a3 + 448) = (v76 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              goto LABEL_228;
            }
            if ( (v75 & 0x200) == 0 )
              goto LABEL_227;
            v78 = v77 == v74;
LABEL_225:
            if ( !v78 )
            {
              v76 = *(_QWORD *)(a3 + 32);
              v11 = v92;
            }
LABEL_227:
            *(_QWORD *)(a3 + 448) = v76;
          }
        }
LABEL_228:
        *(_QWORD *)(a3 + 40) = v76;
        goto LABEL_229;
      }
      v69 = v11 + v95.QuadPart;
      v70 = *(_QWORD *)(a3 + 448);
      if ( v70 < v11 + v95.QuadPart )
      {
        v71 = (v68 & 0x200) == 0;
        goto LABEL_207;
      }
      if ( *(_QWORD *)(a3 + 40) <= v69 )
        goto LABEL_210;
      if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
      {
        if ( (v68 & 0x200) == 0 )
        {
LABEL_209:
          *(_QWORD *)(a3 + 448) = v69;
          goto LABEL_210;
        }
        v71 = v70 == v69;
LABEL_207:
        if ( !v71 )
          v11 = v92;
        goto LABEL_209;
      }
      if ( v69 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v68 & 0x200) == 0 )
        {
LABEL_204:
          *(_QWORD *)(a3 + 448) = v69;
          goto LABEL_210;
        }
        v72 = v70 == 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v69 = (v69 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v69 >= v70 )
          goto LABEL_210;
        v72 = (v68 & 0x200) == 0;
      }
      if ( !v72 )
        v11 = v92;
      goto LABEL_204;
    }
LABEL_230:
    if ( v99 && (*(_DWORD *)(v99 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(a1, v99, a3, (unsigned int)&v95, (__int64)&v92);
      v11 = v92;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v10 = v6->QuadPart;
    v101 = v6->QuadPart;
    if ( v11 )
      v6->QuadPart = v95.QuadPart + v11;
    if ( v89 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v79 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v79 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v79 + 112));
      v89 = 0;
    }
    if ( v88 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v88 = 0;
    }
    v8 = (__int64)a2;
    if ( a2 && v94 )
      CcCanIWrite(a2, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v11 = a5 - QuadPart;
    v92 = a5 - QuadPart;
    v20 = a5 - QuadPart;
    if ( a5 > v13 )
    {
      v11 = v13 - QuadPart;
      v92 = v13 - QuadPart;
      v20 = v13 - QuadPart;
    }
    if ( v20 > 0x40000000 )
      v11 = 0x40000000LL;
    v92 = v11;
    v21 = NtfsCheckLocksInZeroRange(a1, *(_QWORD *)(a1 + 104), a3, v8, v6, v11);
    v90 = v21;
    if ( v21 )
    {
      if ( v21 != 264 )
        goto LABEL_250;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(a1, a3, 1u, 0, v6->QuadPart, v11, 0LL);
  NtfsReleaseExclusiveFcbList(a1);
  if ( v8 )
    NtfsUpdateFileTimestampsForModification(v8, *(_QWORD *)(a3 + 168), *(_QWORD *)(v8 + 32));
  if ( v99 )
  {
    v23 = *v6;
    v24 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart < v24 )
    {
      v102 = 0LL;
      v103 = 0LL;
      if ( a5 <= v24 )
        v24 = a5;
      v25 = v24 - v23.QuadPart;
      v102 = v25;
      v26 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
      v103 = v26;
      v28 = 0;
      if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
      {
        v27 = *(_QWORD *)(a3 + 512);
        if ( v27 )
        {
          if ( (*(_DWORD *)(v27 + 24) & 0x800) != 0 )
            v28 = 1;
        }
      }
      v90 = TxfLogPriorToWrite(
              a1,
              (__int64)a2,
              (__int64)v26,
              v6->QuadPart,
              v25,
              0LL,
              v28,
              *(_WORD *)(a3 + 444) & 0x80FF);
      if ( v26 )
        TxfDereferenceTxfVscb(v26, 0, v29, 0);
      if ( v90 < 0 )
        goto LABEL_250;
      if ( (*((_BYTE *)a2 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
        TxfFlushUndoPriorToDiskWrite(a1, a2, v6->QuadPart, (unsigned int)(a5 - v6->LowPart));
    }
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v90 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v90);
    }
    if ( v10 == -1 )
    {
      v34 = *v6;
      v35 = *(_QWORD *)(a3 + 40);
      if ( v6->QuadPart > v35 )
      {
        memset(v107, 0, 0x58uLL);
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v90 = NtfsCacheCoherencyFlush(a1, v36, a3, v35, v34.QuadPart - v35, 1, 0);
          if ( v90 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213717LL);
            v90 = -1073741797;
            v10 = v101;
          }
          if ( v90 < 0 )
            goto LABEL_250;
        }
        if ( v6->QuadPart > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, v107, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
          if ( !NtfsZeroData(a1, a3, a2, *(_QWORD *)(a3 + 40), v6->QuadPart - *(_QWORD *)(a3 + 40), 0LL) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 213762LL);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
    goto LABEL_107;
  }
  v30 = v6->QuadPart;
  v31 = a5 - v6->QuadPart;
  v92 = v31;
  v32 = *(_QWORD *)(a3 + 32);
  if ( a5 > v32 )
  {
    v31 = v32 - v30;
    v92 = v32 - v30;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_73;
  v90 = NtfsCacheCoherencyFlush(a1, v22, a3, v30, v31, 1, 0);
  if ( v90 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213617LL);
    v90 = -1073741797;
    v31 = v92;
  }
  if ( v90 >= 0 )
  {
LABEL_73:
    if ( !v88 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v88 = 1;
    }
    memset(v106, 0, 0x58uLL);
    v91 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v106)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213646, v33, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003428ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213646LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213646LL);
    }
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 168), v6->LowPart, 0LL, v31, 0, 1u, 0, 0, (__int64 *)v106);
    if ( v99 && (*(_DWORD *)(v99 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v99, a3, (_DWORD)v6, (__int64)&v92);
      v31 = v92;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v6->QuadPart += v31;
LABEL_134:
    if ( !v90 && a2 && (*((_DWORD *)a2 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          v90 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, &v90);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v88 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v88 = 1;
            }
            NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          if ( !v88 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v88 = 1;
          }
          NtfsFlushAndPurgeScb(a1, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 232LL), NtfsLargeMax, 0, 0LL);
    }
  }
LABEL_250:
  if ( v90 == 259 )
  {
    if ( v89 )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
    }
  }
  else
  {
    if ( v89 )
    {
      if ( *(_DWORD *)(a1 + 20) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 20)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v81 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v81 || v81 == *(_QWORD *)(a3 + 168) )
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
    if ( v88 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v82 = *(_QWORD *)(a1 + 136);
    v83 = *(_DWORD *)(v82 + 4);
    if ( (v83 & 2) != 0 )
      *(_DWORD *)(v82 + 4) = v83 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v91 )
    NtfsCleanupAttributeContext(v13, v106);
  return (unsigned int)v90;
}
