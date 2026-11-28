/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C01F4B1C
 * Callers:
 *     NtfsZeroRange @ 0x1C022F478 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C02773F4 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsLockFsRtlHeader @ 0x1C0006608 (NtfsLockFsRtlHeader.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeReservedClusters @ 0x1C000A2D4 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C000AC9C (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B810 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeIoContext @ 0x1C000BAC8 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C00176A0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsInitializeIoContext @ 0x1C0017B58 (NtfsInitializeIoContext.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C00289F4 (NtfsUnlockFsRtlHeader.c)
 *     TxfCurrentWritableVersion @ 0x1C002DE5C (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042190 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C005AE1C (TxfLogPriorToWrite.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E20A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsDeleteAllocation @ 0x1C0107DE4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0114034 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C0116304 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0144838 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0148B30 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroData @ 0x1C01590C8 (NtfsZeroData.c)
 *     NtfsPurgeCacheSection @ 0x1C015C3F8 (NtfsPurgeCacheSection.c)
 *     TxfDereferenceTxfVscb @ 0x1C016CF70 (TxfDereferenceTxfVscb.c)
 *     NtfsCheckForReservedClusters @ 0x1C01EB140 (NtfsCheckForReservedClusters.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C01ED674 (NtfsCheckLocksInZeroRange.c)
 *     NtfsZeroDataInCache @ 0x1C01F9DAC (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C025AF64 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C02657D4 (TxfFlushUndoPriorToDiskWrite.c)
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
  __int64 v57; // r8
  __int64 v58; // r14
  __int64 v59; // r14
  __int64 v60; // r13
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rax
  unsigned __int64 v64; // rax
  __int64 v65; // rdx
  int v66; // edx
  signed __int64 v67; // rcx
  signed __int64 v68; // r8
  bool v69; // zf
  bool v70; // zf
  LONGLONG v71; // rcx
  signed __int64 v72; // rdx
  int v73; // r8d
  signed __int64 v74; // rcx
  signed __int64 v75; // r9
  bool v76; // zf
  __int64 v77; // rcx
  unsigned int j; // eax
  __int64 v79; // rdx
  __int64 v80; // rcx
  int v81; // eax
  __int64 v82; // rcx
  unsigned int k; // ecx
  void *v85; // [rsp+20h] [rbp-1A8h]
  char v86; // [rsp+50h] [rbp-178h]
  char v87; // [rsp+51h] [rbp-177h]
  NTSTATUS v88; // [rsp+54h] [rbp-174h] BYREF
  char v89; // [rsp+58h] [rbp-170h]
  __int64 v90; // [rsp+60h] [rbp-168h] BYREF
  char v91; // [rsp+68h] [rbp-160h]
  char v92; // [rsp+69h] [rbp-15Fh]
  LARGE_INTEGER v93; // [rsp+70h] [rbp-158h] BYREF
  signed __int64 v94; // [rsp+78h] [rbp-150h]
  __int64 v95; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v96; // [rsp+88h] [rbp-140h]
  __int64 v97; // [rsp+90h] [rbp-138h]
  __int64 v98; // [rsp+98h] [rbp-130h]
  __int64 v99; // [rsp+A0h] [rbp-128h]
  __int64 v100; // [rsp+A8h] [rbp-120h]
  volatile signed __int32 *v101; // [rsp+B0h] [rbp-118h]
  LONGLONG v102; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v103; // [rsp+C0h] [rbp-108h]
  int v104[24]; // [rsp+D0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v105[9]; // [rsp+130h] [rbp-98h] BYREF

  v6 = (LARGE_INTEGER *)a4;
  v8 = (__int64)a2;
  v88 = 0;
  v86 = 0;
  v87 = 0;
  v10 = -1LL;
  v99 = -1LL;
  v11 = 0LL;
  v93.QuadPart = 0LL;
  v95 = 0LL;
  v102 = 0LL;
  memset(v104, 0, 0x58uLL);
  v89 = 0;
  v91 = 0;
  v97 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v96 = 0;
      for ( i = 0; ; ++i )
      {
        v96 = i;
        if ( i >= 2 )
          break;
        v13 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_9;
      }
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      NtfsLockFsRtlHeader(a1, a3);
      v87 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v86 = 1;
    }
LABEL_9:
    v14 = *(_DWORD *)(a3 + 496);
    if ( (v14 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 213373LL);
      v88 = -1073741533;
      goto LABEL_250;
    }
    if ( (v14 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 213378LL);
      v88 = -1073741202;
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
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 213393LL);
          v88 = -1073741811;
          goto LABEL_250;
        }
      }
    }
    if ( v8 )
    {
      if ( !v91 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        v16 = *(_QWORD *)(v8 + 32);
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 80) )
          {
            v17 = 0;
            if ( !v86 )
            {
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v86 = 1;
              v17 = 1;
            }
            v88 = TxfSetupTransactionContextFromCcb(a1, (__int64)a2, 1, 0, (__int64)v85);
            if ( v88 < 0 )
              goto LABEL_250;
            v97 = *(_QWORD *)(a1 + 392);
            v91 = 1;
            if ( *(_DWORD *)(a1 + 24) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v17 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
              v86 = 0;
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
    v92 = 0;
    if ( (a6 & 1) == 0 )
      break;
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
    {
      if ( !v86 )
      {
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        v86 = 1;
      }
      memset(v104, 0, 0x58uLL);
      v89 = 1;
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
              (__int64)v104)
        && (*(_DWORD *)(a3 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213841, v37, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034351LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213841LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213841LL);
      }
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 168), *(__int64 *)v104, 1, v104);
      NtfsCheckpointCurrentTransaction(a1);
LABEL_107:
      v19 = a5;
    }
    v38 = *(_WORD *)(a3 + 444);
    if ( v38 >= 0 && ((_BYTE)v38 == 0 || (*(_DWORD *)(a3 + 496) & 0x40000) != 0) )
    {
      v39 = *v6;
      v93 = v39;
      v40 = (v39.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v94 = v40;
      v41 = *(_QWORD *)(a3 + 32);
      if ( v40 > v41 )
      {
        v94 = *(_QWORD *)(a3 + 32);
        v40 = v41;
      }
      if ( v40 > v19 )
      {
        v94 = v19;
        v40 = v19;
      }
      v11 = v40 - v39.QuadPart;
      v90 = v40 - v39.QuadPart;
      v42 = v40 - v39.QuadPart;
      if ( v39.QuadPart == v10 && v11 > 4096 )
      {
        v11 = 4096LL;
        v90 = 4096LL;
        v40 = v39.QuadPart + 4096;
        v94 = v39.QuadPart + 4096;
        v42 = 4096LL;
      }
      v43 = v42;
      if ( v42 )
      {
        if ( v39.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          NtfsZeroDataInCache(a1);
          v19 = a5;
        }
        if ( v40 < v19 )
          v92 = 1;
      }
      goto LABEL_187;
    }
    v44 = 1 << *(_BYTE *)(a3 + 446);
    v45 = *(_DWORD *)(a3 + 436);
    v46 = *a4 & ~(unsigned __int64)(unsigned int)(v45 - 1);
    v93.QuadPart = v46;
    v47 = v19;
    v94 = v19;
    v48 = *(_QWORD *)(a3 + 32);
    if ( v19 >= v48 )
    {
      v47 = -v45 & (unsigned __int64)(v48 + v45 - 1);
      v94 = v47;
    }
    v49 = v46 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
    v103 = v49;
    v50 = v49;
    v98 = v49;
    while ( !NtfsLookupAllocation(a1, a3, v50, &v102, &v95) )
    {
      v50 += v95;
      v98 = v50;
      v13 = (unsigned int)*(char *)(*(_QWORD *)(a3 + 176) + 488LL);
      if ( v50 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL) >= v47 )
      {
        v50 = v47 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
        v98 = v50;
        break;
      }
    }
    v51 = -v44 & (unsigned __int64)v50;
    v98 = v51;
    if ( v51 != v49 )
    {
      v52 = v51 - v49;
      v95 = v52;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
      {
        NtfsCheckForReservedClusters(a3, v49, &v95);
        v52 = v95;
      }
      v49 += v52;
      v103 = v49;
    }
    LOBYTE(v13) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
    v53 = v49 << v13;
    v93.QuadPart = v49 << v13;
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
        v58 = v47 - v53;
        v90 = v58;
        if ( v58 > 0x40000000 )
        {
          v90 = 0x40000000LL;
          v58 = 0x40000000LL;
        }
        v11 = v58 & -(int)v55;
        v90 = v11;
        v59 = v11;
        v60 = v99;
        if ( v54 == v99 && v11 > v55 )
        {
          v11 = v55;
          v90 = v55;
          v94 = v55 + v53;
          v59 = v55;
        }
        v43 = v59;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          if ( (a6 & 1) == 0 && !NtfsPurgeCacheSection(a1, (_QWORD *)a3, &v93, v11, 0) )
          {
            v88 = NtfsCacheCoherencyFlush(a1, v61, a3, v93.QuadPart, v11, 1, 0);
            if ( v88 == -1073740747 )
            {
              v62 = *(unsigned int *)(a3 + 436);
              if ( v59 > v62 )
              {
                v11 = (unsigned int)v62;
                v90 = *(unsigned int *)(a3 + 436);
                v94 = v62 + v93.QuadPart;
                v43 = (unsigned int)v62;
              }
              if ( !NtfsPurgeCacheSection(a1, (_QWORD *)a3, &v93, v11, 0) )
              {
                if ( *a4 == v60 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 214118LL);
                  v88 = -1073741797;
                  goto LABEL_250;
                }
                v11 = 0LL;
                v90 = 0LL;
                v43 = 0LL;
              }
            }
          }
        }
        if ( v43 )
        {
          if ( !v86 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v86 = 1;
          }
          v63 = v43 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
          v95 = v63 + v49 - 1;
          if ( v49 <= v95 )
          {
            NtfsDeleteAllocation(a1, a2, (struct _CC_FILE_SIZES *)a3, v49, v63 + v49 - 1, 1u, 1);
            if ( *(_BYTE *)(a3 + 444) )
            {
              v64 = v95 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
              if ( *(_QWORD *)(a3 + 448) < v64 )
                *(_QWORD *)(a3 + 448) = v64;
            }
          }
          NtfsFreeReservedClusters(a1, a3, v93.QuadPart, v11, 1);
        }
      }
      else
      {
        v11 = (unsigned int)v47 & ((_DWORD)v55 - 1);
        v90 = v11;
        v43 = v11;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, v93.QuadPart, v55, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v57 = 214022LL;
LABEL_151:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v57);
            }
LABEL_152:
            v88 = -1073741697;
            goto LABEL_250;
          }
          NtfsZeroDataInCache(a1);
        }
      }
LABEL_187:
      v6 = (LARGE_INTEGER *)a4;
      goto LABEL_188;
    }
    v11 = v53 - v54 + v55;
    v90 = v11;
    v43 = v11;
    if ( v56 > v47 )
    {
      v11 = v47 - v54;
      v90 = v47 - v54;
      v43 = v47 - v54;
    }
    if ( (a6 & 1) != 0 )
    {
      v6 = (LARGE_INTEGER *)a4;
    }
    else
    {
      if ( !NtfsReserveClusters(a1, a3, v93.QuadPart, v55, 0) )
      {
        NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 436));
        if ( NtfsStatusDebugFlags )
        {
          v57 = 213982LL;
          goto LABEL_151;
        }
        goto LABEL_152;
      }
      v6 = (LARGE_INTEGER *)a4;
      NtfsZeroDataInCache(a1);
      LODWORD(v55) = *(_DWORD *)(a3 + 436);
    }
    v93.QuadPart += v6->LowPart & (unsigned int)(v55 - 1);
LABEL_188:
    v65 = *(_QWORD *)(a3 + 40);
    if ( v43 + v93.QuadPart > v65 && v6->QuadPart < v65 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
      v66 = *(_DWORD *)(a3 + 184);
      if ( (v66 & 0x200) != 0 )
      {
        v66 = *(_DWORD *)(a3 + 184);
        v11 = v90;
      }
      if ( (v66 & 0x20000) == 0 )
      {
LABEL_210:
        v71 = v93.QuadPart + v11;
        *(_QWORD *)(a3 + 40) = v93.QuadPart + v11;
        v72 = *(_QWORD *)(a3 + 32);
        if ( v71 <= v72 )
        {
LABEL_229:
          FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
          goto LABEL_230;
        }
        v73 = *(_DWORD *)(a3 + 184);
        if ( (v73 & 0x200) != 0 )
        {
          v73 = *(_DWORD *)(a3 + 184);
          v72 = *(_QWORD *)(a3 + 32);
          v11 = v90;
        }
        v74 = v72;
        if ( (v73 & 0x20000) != 0 )
        {
          v75 = *(_QWORD *)(a3 + 448);
          if ( v75 < v72 )
          {
            v76 = (v73 & 0x200) == 0;
            goto LABEL_225;
          }
          if ( *(_QWORD *)(a3 + 40) > v72 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v72 != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (__int64)((v72 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v75 )
              {
                if ( (v73 & 0x200) != 0 )
                {
                  v74 = *(_QWORD *)(a3 + 32);
                  v11 = v90;
                }
                *(_QWORD *)(a3 + 448) = (v74 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              goto LABEL_228;
            }
            if ( (v73 & 0x200) == 0 )
              goto LABEL_227;
            v76 = v75 == v72;
LABEL_225:
            if ( !v76 )
            {
              v74 = *(_QWORD *)(a3 + 32);
              v11 = v90;
            }
LABEL_227:
            *(_QWORD *)(a3 + 448) = v74;
          }
        }
LABEL_228:
        *(_QWORD *)(a3 + 40) = v74;
        goto LABEL_229;
      }
      v67 = v11 + v93.QuadPart;
      v68 = *(_QWORD *)(a3 + 448);
      if ( v68 < v11 + v93.QuadPart )
      {
        v69 = (v66 & 0x200) == 0;
        goto LABEL_207;
      }
      if ( *(_QWORD *)(a3 + 40) <= v67 )
        goto LABEL_210;
      if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
      {
        if ( (v66 & 0x200) == 0 )
        {
LABEL_209:
          *(_QWORD *)(a3 + 448) = v67;
          goto LABEL_210;
        }
        v69 = v68 == v67;
LABEL_207:
        if ( !v69 )
          v11 = v90;
        goto LABEL_209;
      }
      if ( v67 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v66 & 0x200) == 0 )
        {
LABEL_204:
          *(_QWORD *)(a3 + 448) = v67;
          goto LABEL_210;
        }
        v70 = v68 == 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v67 = (v67 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v67 >= v68 )
          goto LABEL_210;
        v70 = (v66 & 0x200) == 0;
      }
      if ( !v70 )
        v11 = v90;
      goto LABEL_204;
    }
LABEL_230:
    if ( v97 && (*(_DWORD *)(v97 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(a1, v97, a3, (unsigned int)&v93, (__int64)&v90);
      v11 = v90;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v10 = v6->QuadPart;
    v99 = v6->QuadPart;
    if ( v11 )
      v6->QuadPart = v93.QuadPart + v11;
    if ( v87 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v77 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v77 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v77 + 112));
      v87 = 0;
    }
    if ( v86 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
      v86 = 0;
    }
    v8 = (__int64)a2;
    if ( a2 && v92 )
      CcCanIWrite(a2, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v11 = a5 - QuadPart;
    v90 = a5 - QuadPart;
    v20 = a5 - QuadPart;
    if ( a5 > v13 )
    {
      v11 = v13 - QuadPart;
      v90 = v13 - QuadPart;
      v20 = v13 - QuadPart;
    }
    if ( v20 > 0x40000000 )
      v11 = 0x40000000LL;
    v90 = v11;
    v21 = NtfsCheckLocksInZeroRange(a1, *(_QWORD *)(a1 + 104), a3, v8, v6, v11);
    v88 = v21;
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
  if ( v97 )
  {
    v23 = *v6;
    v24 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart < v24 )
    {
      v100 = 0LL;
      v101 = 0LL;
      if ( a5 <= v24 )
        v24 = a5;
      v25 = v24 - v23.QuadPart;
      v100 = v25;
      v26 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
      v101 = v26;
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
      v88 = TxfLogPriorToWrite(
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
      if ( v88 < 0 )
        goto LABEL_250;
      if ( (*((_BYTE *)a2 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
        TxfFlushUndoPriorToDiskWrite(a1, a2, v6->QuadPart, (unsigned int)(a5 - v6->LowPart));
    }
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v88 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v88);
    }
    if ( v10 == -1 )
    {
      v34 = *v6;
      v35 = *(_QWORD *)(a3 + 40);
      if ( v6->QuadPart > v35 )
      {
        memset(v105, 0, 0x58uLL);
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v88 = NtfsCacheCoherencyFlush(a1, v36, a3, v35, v34.QuadPart - v35, 1, 0);
          if ( v88 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213756LL);
            v88 = -1073741797;
            v10 = v99;
          }
          if ( v88 < 0 )
            goto LABEL_250;
        }
        if ( v6->QuadPart > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, v105, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
          if ( !NtfsZeroData(a1, a3, a2, *(_QWORD *)(a3 + 40), v6->QuadPart - *(_QWORD *)(a3 + 40), 0LL) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 213801LL);
          *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
    goto LABEL_107;
  }
  v30 = v6->QuadPart;
  v31 = a5 - v6->QuadPart;
  v90 = v31;
  v32 = *(_QWORD *)(a3 + 32);
  if ( a5 > v32 )
  {
    v31 = v32 - v30;
    v90 = v32 - v30;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_73;
  v88 = NtfsCacheCoherencyFlush(a1, v22, a3, v30, v31, 1, 0);
  if ( v88 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213656LL);
    v88 = -1073741797;
    v31 = v90;
  }
  if ( v88 >= 0 )
  {
LABEL_73:
    if ( !v86 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v86 = 1;
    }
    memset(v104, 0, 0x58uLL);
    v89 = 1;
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
            (__int64)v104)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213685, v33, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000342B5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213685LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213685LL);
    }
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 168), v6->LowPart, 0LL, v31, 0, 1u, 0, 0, (__int64 *)v104);
    if ( v97 && (*(_DWORD *)(v97 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v97, a3, (_DWORD)v6, (__int64)&v90);
      v31 = v90;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v6->QuadPart += v31;
LABEL_134:
    if ( !v88 && a2 && (*((_DWORD *)a2 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          v88 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, &v88);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v86 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v86 = 1;
            }
            NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          if ( !v86 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, a3, 0);
            v86 = 1;
          }
          NtfsFlushAndPurgeScb(a1, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 232LL), NtfsLargeMax, 0, 0LL);
    }
  }
LABEL_250:
  if ( v88 == 259 )
  {
    if ( v87 )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
    }
  }
  else
  {
    if ( v87 )
    {
      if ( *(_DWORD *)(a1 + 24) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 24)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v79 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v79 || v79 == *(_QWORD *)(a3 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        v82 = *(_QWORD *)(a3 + 168);
        if ( *(_WORD *)v82 != 1794 )
          v82 = *(_QWORD *)(v82 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v82 + 112));
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(a3 + 168) )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( v86 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    v80 = *(_QWORD *)(a1 + 136);
    v81 = *(_DWORD *)(v80 + 4);
    if ( (v81 & 2) != 0 )
      *(_DWORD *)(v80 + 4) = v81 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v89 )
    NtfsCleanupAttributeContext(v13, v104);
  return (unsigned int)v88;
}
