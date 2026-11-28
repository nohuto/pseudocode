/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C019EBC0
 * Callers:
 *     NtfsZeroRange @ 0x1C01D66A8 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C0216CE4 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0001994 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00019C8 (NtfsLockFsRtlHeader.c)
 *     NtfsFreeReservedClusters @ 0x1C0001D14 (NtfsFreeReservedClusters.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0002D98 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0013974 (NtfsCacheCoherencyFlush.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001449C (NtfsInitializeIoContext.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0051EEC (TxfLogPriorToWrite.c)
 *     NtfsCheckForReservedClusters @ 0x1C00A55D8 (NtfsCheckForReservedClusters.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00CB268 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FE380 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C0198040 (NtfsCheckLocksInZeroRange.c)
 *     NtfsZeroDataInCache @ 0x1C01A32CC (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C01FC72C (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C020617C (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(
        __int64 Context,
        __int64 FileObject,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        char a6)
{
  LARGE_INTEGER *v6; // r15
  PFILE_OBJECT v8; // r12
  char v10; // si
  __int64 v11; // r14
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int i; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int16 v17; // ax
  __int64 v18; // rax
  __int64 QuadPart; // rax
  __int64 v20; // rsi
  __int64 v21; // rdx
  NTSTATUS v22; // eax
  LARGE_INTEGER v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rsi
  volatile signed __int32 *v26; // r14
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // r9
  unsigned __int64 v30; // rsi
  __int64 v31; // rax
  int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int16 v36; // ax
  LARGE_INTEGER v37; // rcx
  signed __int64 v38; // rsi
  signed __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // r15d
  int v42; // ecx
  signed __int64 v43; // r12
  __int64 v44; // rsi
  __int64 v45; // rdx
  __int64 v46; // r12
  LONGLONG v47; // r14
  char v48; // al
  char v49; // cl
  unsigned __int64 v50; // r14
  __int64 v51; // r14
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  bool v56; // al
  unsigned int v57; // ecx
  __int64 v58; // r8
  LONGLONG v59; // rdx
  int v60; // r8d
  __int64 v61; // rdx
  signed __int64 v62; // rcx
  bool v63; // zf
  __int64 v64; // rsi
  __int64 v65; // rcx
  __int64 v66; // r15
  __int64 v67; // r13
  __int64 v68; // r14
  unsigned __int64 v69; // rsi
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // r14
  __int64 v74; // r9
  unsigned __int64 v75; // rax
  signed __int64 v76; // rdx
  LONGLONG v77; // rdx
  int v78; // edx
  signed __int64 v79; // r8
  signed __int64 v80; // rcx
  bool v81; // zf
  signed __int64 v82; // rcx
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  unsigned int j; // eax
  __int64 v86; // rcx
  int v87; // eax
  __int64 v88; // rcx
  unsigned int k; // ecx
  __int64 v91; // [rsp+20h] [rbp-198h]
  __int64 v92; // [rsp+20h] [rbp-198h]
  char v93; // [rsp+50h] [rbp-168h]
  char v94; // [rsp+51h] [rbp-167h]
  NTSTATUS v95; // [rsp+54h] [rbp-164h] BYREF
  __int64 v96; // [rsp+58h] [rbp-160h] BYREF
  char v97; // [rsp+60h] [rbp-158h]
  LARGE_INTEGER v98; // [rsp+68h] [rbp-150h] BYREF
  char v99; // [rsp+70h] [rbp-148h]
  char v100; // [rsp+71h] [rbp-147h]
  __int64 v101; // [rsp+78h] [rbp-140h]
  __int64 v102; // [rsp+80h] [rbp-138h] BYREF
  __int64 v103; // [rsp+88h] [rbp-130h]
  __int64 v104; // [rsp+90h] [rbp-128h]
  unsigned int v105; // [rsp+98h] [rbp-120h]
  __int64 v106; // [rsp+A0h] [rbp-118h]
  volatile signed __int32 *v107; // [rsp+A8h] [rbp-110h]
  __int64 v108; // [rsp+B0h] [rbp-108h]
  __int64 v109; // [rsp+B8h] [rbp-100h]
  LONGLONG v110[2]; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v111[12]; // [rsp+D0h] [rbp-E8h] BYREF
  char v112[136]; // [rsp+130h] [rbp-88h] BYREF

  v6 = (LARGE_INTEGER *)a4;
  v8 = (PFILE_OBJECT)FileObject;
  v10 = 0;
  v95 = 0;
  v93 = 0;
  v94 = 0;
  v11 = -1LL;
  v103 = -1LL;
  v97 = 0;
  v99 = 0;
  v104 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(Context);
    if ( *(_QWORD *)(a3 + 16) )
    {
      for ( i = 0; ; ++i )
      {
        v105 = i;
        if ( i >= 2 )
          break;
        v15 = i;
        if ( *(_QWORD *)(Context + 8LL * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_9;
      }
      NtfsAcquirePagingResourceExclusive(Context, a3, 1u);
      NtfsLockFsRtlHeader(Context, a3);
      v94 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(Context, a3, 0);
      v93 = 1;
    }
LABEL_9:
    v16 = *(unsigned int *)(a3 + 496);
    if ( (v16 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 212336LL);
      v95 = -1073741533;
      goto LABEL_250;
    }
    if ( (v16 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 212341LL);
      v95 = -1073741202;
      goto LABEL_250;
    }
    if ( (a6 & 1) != 0 )
    {
      v17 = *(_WORD *)(a3 + 444);
      if ( v17 >= 0 )
      {
        LOBYTE(v15) = (_BYTE)v17 != 0;
        if ( (_BYTE)v17 == 0 || (v16 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 212356LL);
          v95 = -1073741811;
          goto LABEL_250;
        }
      }
    }
    if ( v8 )
    {
      if ( !v99 && (*(_DWORD *)(Context + 396) & 0x80008) == 0 )
      {
        v18 = *((_QWORD *)v8 + 4);
        if ( v18 )
        {
          if ( *(_QWORD *)(v18 + 80) )
          {
            if ( !v93 )
            {
              NtfsAcquireExclusiveScbEx(Context, a3, 0);
              v93 = 1;
              v10 = 1;
            }
            v95 = TxfSetupTransactionContextFromCcb(Context, (__int64)v8, 1, 0, v91);
            if ( v95 < 0 )
              goto LABEL_250;
            v104 = *(_QWORD *)(Context + 360);
            v99 = 1;
            if ( *(_DWORD *)(Context + 24) )
              NtfsCheckpointCurrentTransaction(Context);
            if ( v10 )
            {
              NtfsReleaseFcbEx(Context, *(_QWORD *)(a3 + 168), 0);
              v93 = 0;
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(Context, a3, 0LL, v13);
    QuadPart = v6->QuadPart;
    v15 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart >= v15 )
      goto LABEL_84;
    v12 = a5;
    if ( QuadPart >= a5 )
      goto LABEL_84;
    v100 = 0;
    if ( (a6 & 1) == 0 )
      break;
LABEL_110:
    v36 = *(_WORD *)(a3 + 444);
    if ( v36 < 0 || (_BYTE)v36 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v41 = 1 << *(_BYTE *)(a3 + 446);
      v42 = *(_DWORD *)(a3 + 436);
      v43 = *a4 & ~(unsigned __int64)(unsigned int)(v42 - 1);
      v98.QuadPart = v43;
      v44 = v12;
      v101 = v12;
      v45 = *(_QWORD *)(a3 + 32);
      if ( v12 >= v45 )
      {
        v44 = -v42 & (unsigned __int64)(v45 + v42 - 1);
        v101 = v44;
      }
      v46 = v43 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v109 = v46;
      v47 = v46;
      v106 = v46;
      while ( 1 )
      {
        v48 = NtfsLookupAllocation(Context, a3, v47, v110, &v102);
        v15 = 0LL;
        if ( v48 )
          break;
        v47 += v102;
        v106 = v47;
        v49 = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
        if ( v47 << v49 >= v44 )
        {
          v47 = v44 >> v49;
          v106 = v44 >> v49;
          v15 = 0LL;
          break;
        }
      }
      v50 = -v41 & (unsigned __int64)v47;
      v106 = v50;
      if ( v50 != v46 )
      {
        v51 = v50 - v46;
        v102 = v51;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v46, &v102);
          v51 = v102;
        }
        v46 += v51;
        v109 = v46;
      }
      LOBYTE(v15) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v52 = v46 << v15;
      v98.QuadPart = v46 << v15;
      if ( v46 << v15 >= v44 )
      {
        *a4 = v44;
        v8 = (PFILE_OBJECT)FileObject;
        goto LABEL_84;
      }
      v6 = (LARGE_INTEGER *)a4;
      v53 = *a4;
      v54 = *(unsigned int *)(a3 + 436);
      v55 = v52 + v54;
      if ( v52 < *a4 )
      {
        v96 = v54 + v52 - v53;
        if ( v55 > v44 )
          v96 = v44 - v53;
        if ( (a6 & 1) == 0 )
        {
          v56 = NtfsReserveClusters(Context, a3, v98.QuadPart, v54, 0);
          v57 = *(_DWORD *)(a3 + 436);
          if ( !v56 )
          {
            NtfsAllocateDiskFullContext(Context, v57);
            if ( NtfsStatusDebugFlags )
            {
              v58 = 212902LL;
              goto LABEL_144;
            }
            goto LABEL_145;
          }
          NtfsZeroDataInCache(Context, a3, v98.QuadPart + (*(_DWORD *)a4 & (v57 - 1)), (unsigned int)v96);
          LODWORD(v54) = *(_DWORD *)(a3 + 436);
          LODWORD(v53) = *(_DWORD *)a4;
        }
        v98.QuadPart += (unsigned int)v53 & ((_DWORD)v54 - 1);
        goto LABEL_148;
      }
      if ( v55 > v44 )
      {
        v96 = (unsigned int)v44 & ((_DWORD)v54 - 1);
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(Context, a3, v98.QuadPart, v54, 0) )
          {
            NtfsAllocateDiskFullContext(Context, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v58 = 212942LL;
LABEL_144:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v58);
            }
LABEL_145:
            v95 = -1073741697;
            goto LABEL_250;
          }
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsZeroDataInCache)(
            Context,
            a3,
            (LARGE_INTEGER)v98.QuadPart,
            (unsigned int)v96);
        }
LABEL_148:
        v8 = (PFILE_OBJECT)FileObject;
        goto LABEL_149;
      }
      v64 = v44 - v52;
      v96 = v64;
      if ( v64 > 0x40000000 )
      {
        v96 = 0x40000000LL;
        v64 = 0x40000000LL;
      }
      v65 = v64 & -(int)v54;
      v96 = v65;
      v66 = v65;
      v67 = v103;
      if ( v53 == v103 && v65 > v54 )
      {
        v96 = v54;
        v65 = v54 + v98.QuadPart;
        v101 = v54 + v98.QuadPart;
        v66 = v54;
      }
      v68 = v66;
      if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL)
        || (a6 & 1) != 0
        || (v69 = v96, NtfsPurgeCacheSection(v65, a3, &v98, v96, 0))
        || (v95 = NtfsCacheCoherencyFlush(Context, v70, a3, v98.QuadPart, v69, 1, 0), v95 != -1073740747) )
      {
        v6 = (LARGE_INTEGER *)a4;
      }
      else
      {
        v72 = *(unsigned int *)(a3 + 436);
        if ( v66 > v72 )
        {
          v96 = *(unsigned int *)(a3 + 436);
          v71 = v72 + v98.QuadPart;
          v101 = v72 + v98.QuadPart;
          v68 = (unsigned int)v72;
        }
        v6 = (LARGE_INTEGER *)a4;
        if ( !NtfsPurgeCacheSection(v71, a3, &v98, v96, 0) )
        {
          if ( *a4 == v67 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213038LL);
            v95 = -1073741797;
            goto LABEL_250;
          }
          v96 = 0LL;
          v68 = 0LL;
        }
      }
      if ( !v68 )
        goto LABEL_148;
      if ( !v93 )
      {
        NtfsPurgeFileRecordCache(Context);
        NtfsAcquireExclusiveScbEx(Context, a3, 0);
        v93 = 1;
      }
      v73 = v68 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v102 = v73 + v46 - 1;
      if ( v46 > v102 )
      {
        v8 = (PFILE_OBJECT)FileObject;
      }
      else
      {
        v92 = v73 + v46 - 1;
        v74 = v46;
        v8 = (PFILE_OBJECT)FileObject;
        NtfsDeleteAllocation(Context, FileObject, a3, v74, v92, 1u, 1);
        if ( *(_BYTE *)(a3 + 444) )
        {
          v75 = v102 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
          if ( *(_QWORD *)(a3 + 448) < v75 )
            *(_QWORD *)(a3 + 448) = v75;
        }
      }
      NtfsFreeReservedClusters(Context, a3, v98.QuadPart, v96, 1);
    }
    else
    {
      v37 = *v6;
      v98 = v37;
      v38 = (v37.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v101 = v38;
      v39 = *(_QWORD *)(a3 + 32);
      if ( v38 > v39 )
      {
        v101 = *(_QWORD *)(a3 + 32);
        v38 = v39;
      }
      if ( v38 > v12 )
      {
        v101 = v12;
        v38 = v12;
      }
      v96 = v38 - v37.QuadPart;
      v40 = v38 - v37.QuadPart;
      if ( v37.QuadPart == v11 && v38 - v37.QuadPart > 4096 )
      {
        v96 = 4096LL;
        v38 = v37.QuadPart + 4096;
        v101 = v37.QuadPart + 4096;
        v40 = 4096LL;
      }
      if ( v40 )
      {
        if ( v37.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsZeroDataInCache)(
            Context,
            a3,
            (LARGE_INTEGER)v98.QuadPart,
            (unsigned int)v96);
          v12 = a5;
        }
        if ( v38 < v12 )
          v100 = 1;
      }
    }
LABEL_149:
    v59 = *(_QWORD *)(a3 + 40);
    if ( v98.QuadPart + v96 > v59 && v6->QuadPart < v59 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 213311LL);
      v60 = *(_DWORD *)(a3 + 184);
      if ( (v60 & 0x20000) != 0 )
      {
        v61 = v96 + v98.QuadPart;
        v62 = *(_QWORD *)(a3 + 448);
        if ( v62 < v96 + v98.QuadPart )
        {
          v63 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_201;
        }
        if ( *(_QWORD *)(a3 + 40) <= v61 )
          goto LABEL_205;
        if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v61 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v60 & 0x200) == 0 )
          {
LABEL_204:
            *(_QWORD *)(a3 + 448) = v98.QuadPart + v96;
            goto LABEL_205;
          }
          v63 = v62 == v61;
LABEL_201:
          if ( !v63 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 213311LL);
          goto LABEL_204;
        }
        v76 = (v61 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v76 < v62 )
        {
          if ( (v60 & 0x200) != 0 && v62 != v76 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 213311LL);
          *(_QWORD *)(a3 + 448) = (v98.QuadPart + v96 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
      }
LABEL_205:
      v77 = v98.QuadPart + v96;
      *(_QWORD *)(a3 + 40) = v98.QuadPart + v96;
      if ( v77 <= *(_QWORD *)(a3 + 32) )
      {
LABEL_229:
        FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
        goto LABEL_230;
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 213314LL);
      v78 = *(_DWORD *)(a3 + 184);
      if ( (v78 & 0x20000) != 0 )
      {
        v79 = *(_QWORD *)(a3 + 448);
        v80 = *(_QWORD *)(a3 + 32);
        if ( v79 < v80 )
        {
          v81 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_223;
        }
        if ( *(_QWORD *)(a3 + 40) > v80 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v80 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v78 & 0x200) == 0 )
            {
LABEL_226:
              v83 = *(_QWORD *)(a3 + 32);
LABEL_227:
              *(_QWORD *)(a3 + 448) = v83;
              goto LABEL_228;
            }
            v81 = v79 == v80;
LABEL_223:
            if ( !v81 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 213314LL);
            goto LABEL_226;
          }
          v82 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v82 < v79 )
          {
            if ( (v78 & 0x200) != 0 && v79 != v82 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 213314LL);
            v83 = (*(_QWORD *)(a3 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_227;
          }
        }
      }
LABEL_228:
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
      goto LABEL_229;
    }
LABEL_230:
    if ( v104 && (*(_DWORD *)(v104 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
      TxfLogRedoZeroData(Context, v104, a3, (unsigned int)&v98, (__int64)&v96);
    NtfsCheckpointCurrentTransaction(Context);
    v11 = v6->QuadPart;
    v103 = v6->QuadPart;
    if ( v96 )
      v6->QuadPart = v98.QuadPart + v96;
    v10 = 0;
    if ( v94 )
    {
      NtfsUnlockFsRtlHeader(Context, a3);
      v84 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v84 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v84 + 104));
      v94 = 0;
    }
    if ( v93 )
    {
      NtfsReleaseFcbEx(Context, *(_QWORD *)(a3 + 168), 0);
      v93 = 0;
    }
    if ( v8 && v100 )
      CcCanIWrite(v8, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v20 = a5 - QuadPart;
    v96 = a5 - QuadPart;
    v21 = a5 - QuadPart;
    if ( a5 > v15 )
    {
      v20 = v15 - QuadPart;
      v96 = v15 - QuadPart;
      v21 = v15 - QuadPart;
    }
    if ( v21 > 0x40000000 )
      v20 = 0x40000000LL;
    v96 = v20;
    v22 = NtfsCheckLocksInZeroRange((PVOID)Context, *(PIRP *)(Context + 72), a3, (__int64)v8, v6, v20);
    v95 = v22;
    if ( v22 )
    {
      if ( v22 != 264 )
        goto LABEL_250;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(Context, a3, 1u, 0, v6->QuadPart, v96, 0LL);
  NtfsReleaseExclusiveFcbList(Context);
  if ( v8 )
    *((_DWORD *)v8 + 20) |= 0x1000u;
  if ( v104 )
  {
    v23 = *v6;
    v24 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart < v24 )
    {
      v107 = 0LL;
      if ( a5 <= v24 )
        v24 = a5;
      v25 = v24 - v23.QuadPart;
      v108 = v25;
      v26 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
      v107 = v26;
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
      v95 = TxfLogPriorToWrite(
              Context,
              (__int64)v8,
              (__int64)v26,
              v6->QuadPart,
              v25,
              0LL,
              v28,
              *(_WORD *)(a3 + 444) & 0x80FF);
      if ( v26 )
        TxfDereferenceTxfVscb(v26, 0, v12, 0);
      if ( v95 < 0 )
        goto LABEL_250;
      if ( (*((_BYTE *)v8 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
        TxfFlushUndoPriorToDiskWrite(Context, v8, v6->QuadPart, (unsigned int)(a5 - v6->LowPart));
      v11 = v103;
    }
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v95 = NtfsFlushUserStream(Context, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(Context, &v95);
    }
    if ( v11 == -1 )
    {
      v13 = *(_QWORD *)(a3 + 40);
      if ( v6->QuadPart > v13 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v95 = NtfsCacheCoherencyFlush(Context, v16, a3, v13, v6->QuadPart - v13, 1, 0);
          if ( v95 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 212716LL);
            v95 = -1073741797;
            v11 = v103;
          }
          if ( v95 < 0 )
            goto LABEL_250;
        }
        if ( v6->QuadPart > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(Context, v112, 0LL, v13);
          *(_DWORD *)(*(_QWORD *)(Context + 104) + 4LL) |= 2u;
          if ( !NtfsZeroData(Context, a3, v8, *(_QWORD *)(a3 + 40), v6->QuadPart - *(_QWORD *)(a3 + 40)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 212759LL);
            NtfsRaiseStatusInternal(Context, -1073741608, 0, 0, 212759LL);
          }
          *(_DWORD *)(*(_QWORD *)(Context + 104) + 4LL) &= ~2u;
          NtfsFreeIoContext(Context, v33, v34, v35);
        }
      }
    }
    v12 = a5;
    goto LABEL_110;
  }
  v29 = v6->QuadPart;
  v30 = a5 - v6->QuadPart;
  v96 = v30;
  v31 = *(_QWORD *)(a3 + 32);
  if ( a5 > v31 )
  {
    v30 = v31 - v29;
    v96 = v31 - v29;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_73;
  v95 = NtfsCacheCoherencyFlush(Context, v16, a3, v29, v30, 1, 0);
  if ( v95 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 212616LL);
    v95 = -1073741797;
    v30 = v96;
  }
  if ( v95 >= 0 )
  {
LABEL_73:
    if ( !v93 )
    {
      NtfsPurgeFileRecordCache(Context);
      NtfsAcquireExclusiveScbEx(Context, a3, 0);
      v93 = 1;
    }
    memset(v111, 0, 0x58uLL);
    v97 = 1;
    if ( !NtfsLookupInFileRecord(
            Context,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v111)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        Context,
        2,
        212645,
        v32,
        *(_QWORD *)(a3 + 168) + 8LL,
        *(_QWORD *)(a3 + 168),
        0);
      NtfsAttachRepairInfoPriv(Context, 512, 0LL, (_LIST_ENTRY *)0xA900033EA5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225730LL, 212645LL);
      NtfsRaiseStatusInternal(Context, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 212645LL);
    }
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      Context,
      *(_QWORD *)(a3 + 168),
      v6->LowPart,
      0LL,
      v30,
      0,
      1,
      0,
      0,
      v111);
    if ( v104 && (*(_DWORD *)(v104 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(Context, v104, a3, (_DWORD)v6, (__int64)&v96);
      v30 = v96;
    }
    NtfsCheckpointCurrentTransaction(Context);
    v6->QuadPart += v30;
LABEL_84:
    if ( !v95 && v8 && (*((_DWORD *)v8 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          v95 = NtfsFlushUserStream(Context, a3, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction(Context, &v95);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v93 )
            {
              NtfsPurgeFileRecordCache(Context);
              NtfsAcquireExclusiveScbEx(Context, a3, 0);
              v93 = 1;
            }
            NtfsWriteFileSizes(Context, a3, 0LL, 1, 1, 0);
            NtfsCheckpointCurrentTransaction(Context);
          }
        }
        else
        {
          if ( !v93 )
          {
            NtfsPurgeFileRecordCache(Context);
            NtfsAcquireExclusiveScbEx(Context, a3, 0);
            v93 = 1;
          }
          NtfsFlushAndPurgeScb(Context, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 224LL), NtfsLargeMax, 0, 0LL);
    }
  }
LABEL_250:
  if ( v95 == 259 )
  {
    if ( v94 )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 104));
    }
  }
  else
  {
    if ( v94 )
    {
      if ( *(_DWORD *)(Context + 24) || (NtfsUnlockFsRtlHeader(Context, a3), *(_DWORD *)(Context + 24)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v16 = *(_QWORD *)(Context + 8LL * j + 40);
          if ( !v16 || v16 == *(_QWORD *)(a3 + 168) )
          {
            *(_QWORD *)(Context + 8LL * j + 40) = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        v88 = *(_QWORD *)(a3 + 168);
        if ( *(_WORD *)v88 != 1794 )
          v88 = *(_QWORD *)(v88 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v88 + 104));
        for ( k = 0; k < 2; ++k )
        {
          v16 = k;
          if ( *(_QWORD *)(Context + 8LL * k + 40) == *(_QWORD *)(a3 + 168) )
            *(_QWORD *)(Context + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( v93 )
      NtfsReleaseFcbEx(Context, *(_QWORD *)(a3 + 168), 0);
    v86 = *(_QWORD *)(Context + 104);
    v87 = *(_DWORD *)(v86 + 4);
    if ( (v87 & 2) != 0 )
      *(_DWORD *)(v86 + 4) = v87 & 0xFFFFFFFD;
    NtfsFreeIoContext(Context, v16, v12, v13);
  }
  if ( v97 )
    NtfsCleanupAttributeContext(v15, v111);
  return (unsigned int)v95;
}
