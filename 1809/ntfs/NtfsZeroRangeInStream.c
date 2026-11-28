/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C01B9FA4
 * Callers:
 *     NtfsZeroRange @ 0x1C01F79C0 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C0240788 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0002358 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002394 (NtfsLockFsRtlHeader.c)
 *     NtfsInitializeIoContext @ 0x1C00099A0 (NtfsInitializeIoContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeReservedClusters @ 0x1C0012434 (NtfsFreeReservedClusters.c)
 *     NtfsFreeIoContext @ 0x1C0013FF4 (NtfsFreeIoContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001D278 (NtfsReleaseExclusiveFcbList.c)
 *     TxfCurrentWritableVersion @ 0x1C002AAA0 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0056350 (TxfLogPriorToWrite.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00E2834 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01086F0 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0123450 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 *     NtfsCacheCoherencyFlush @ 0x1C01346E0 (NtfsCacheCoherencyFlush.c)
 *     TxfDereferenceTxfVscb @ 0x1C013DCE0 (TxfDereferenceTxfVscb.c)
 *     NtfsCheckForReservedClusters @ 0x1C014C56C (NtfsCheckForReservedClusters.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C01B2DE0 (NtfsCheckLocksInZeroRange.c)
 *     NtfsZeroDataInCache @ 0x1C01BE9E0 (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C0224A44 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C022ED70 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(
        _QWORD *Context,
        PFILE_OBJECT FileObject,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        char a6)
{
  LARGE_INTEGER *v6; // r12
  PFILE_OBJECT v8; // r15
  char v10; // si
  __int64 v11; // r14
  int v12; // r9d
  unsigned int i; // edx
  __int64 v14; // rcx
  int v15; // edx
  __int16 v16; // ax
  __int64 v17; // rax
  __int64 QuadPart; // rax
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rdx
  NTSTATUS v22; // eax
  __int64 v23; // rdx
  LARGE_INTEGER v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rsi
  volatile signed __int32 *v27; // r14
  __int64 v28; // rcx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 v32; // rsi
  __int64 v33; // rax
  int v34; // r9d
  __int64 v35; // r9
  __int16 v36; // ax
  LARGE_INTEGER v37; // rcx
  signed __int64 v38; // rsi
  signed __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // r12d
  int v42; // ecx
  signed __int64 v43; // r15
  __int64 v44; // rsi
  __int64 v45; // rdx
  __int64 v46; // r15
  LONGLONG v47; // r14
  char v48; // al
  char v49; // cl
  unsigned __int64 v50; // r14
  __int64 v51; // r14
  __int64 v52; // rax
  __int64 v53; // r8
  signed __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  LONGLONG v57; // rdx
  int v58; // r8d
  LONGLONG v59; // rdx
  LONGLONG v60; // rcx
  bool v61; // zf
  __int64 v62; // rsi
  __int64 v63; // r12
  __int64 v64; // r13
  SECTION_OBJECT_POINTERS *v65; // rcx
  __int64 v66; // r14
  unsigned __int64 v67; // rsi
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // r14
  __int64 v71; // r9
  unsigned __int64 v72; // rax
  signed __int64 v73; // rdx
  LONGLONG v74; // rdx
  int v75; // edx
  signed __int64 v76; // r8
  signed __int64 v77; // rcx
  bool v78; // zf
  signed __int64 v79; // rcx
  unsigned __int64 v80; // rax
  __int64 v81; // rcx
  unsigned int j; // eax
  __int64 v83; // rdx
  __int64 v84; // rcx
  int v85; // eax
  __int64 v86; // rcx
  unsigned int k; // ecx
  __int64 v89; // [rsp+20h] [rbp-1A8h]
  __int64 v90; // [rsp+20h] [rbp-1A8h]
  char v91; // [rsp+50h] [rbp-178h]
  char v92; // [rsp+51h] [rbp-177h]
  NTSTATUS v93; // [rsp+54h] [rbp-174h] BYREF
  ULONG Length[2]; // [rsp+58h] [rbp-170h] BYREF
  char v95; // [rsp+60h] [rbp-168h]
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp-160h] BYREF
  char v97; // [rsp+70h] [rbp-158h]
  char v98; // [rsp+71h] [rbp-157h]
  __int64 v99; // [rsp+78h] [rbp-150h]
  __int64 v100; // [rsp+80h] [rbp-148h] BYREF
  __int64 v101; // [rsp+88h] [rbp-140h]
  __int64 v102; // [rsp+90h] [rbp-138h]
  unsigned int v103; // [rsp+98h] [rbp-130h]
  __int64 v104; // [rsp+A0h] [rbp-128h]
  volatile signed __int32 *v105; // [rsp+A8h] [rbp-120h]
  __int64 v106; // [rsp+B0h] [rbp-118h]
  __int64 v107; // [rsp+B8h] [rbp-110h]
  LONGLONG v108[2]; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v109[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _SLIST_ENTRY v110; // [rsp+130h] [rbp-98h] BYREF

  v6 = (LARGE_INTEGER *)a4;
  v8 = FileObject;
  v10 = 0;
  v93 = 0;
  v91 = 0;
  v92 = 0;
  v11 = -1LL;
  v101 = -1LL;
  v95 = 0;
  v97 = 0;
  v102 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context);
    if ( *(_QWORD *)(a3 + 16) )
    {
      for ( i = 0; ; ++i )
      {
        v103 = i;
        if ( i >= 2 )
          break;
        v14 = i;
        if ( Context[i + 5] == *(_QWORD *)(a3 + 168) )
          goto LABEL_9;
      }
      NtfsAcquirePagingResourceExclusive((__int64)Context, a3, 1u);
      NtfsLockFsRtlHeader((__int64)Context, a3);
      v92 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(Context, a3, 0);
      v91 = 1;
    }
LABEL_9:
    v15 = *(_DWORD *)(a3 + 496);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 213479LL);
      v93 = -1073741533;
      goto LABEL_250;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 213484LL);
      v93 = -1073741202;
      goto LABEL_250;
    }
    if ( (a6 & 1) != 0 )
    {
      v16 = *(_WORD *)(a3 + 444);
      if ( v16 >= 0 )
      {
        LOBYTE(v14) = (_BYTE)v16 != 0;
        if ( (_BYTE)v16 == 0 || (v15 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 213499LL);
          v93 = -1073741811;
          goto LABEL_250;
        }
      }
    }
    if ( v8 )
    {
      if ( !v97 && (*((_DWORD *)Context + 99) & 0x80008) == 0 )
      {
        v17 = *((_QWORD *)v8 + 4);
        if ( v17 )
        {
          if ( *(_QWORD *)(v17 + 80) )
          {
            if ( !v91 )
            {
              NtfsAcquireExclusiveScbEx(Context, a3, 0);
              v91 = 1;
              v10 = 1;
            }
            v93 = TxfSetupTransactionContextFromCcb((__int64)Context, (__int64)v8, 1, 0, v89);
            if ( v93 < 0 )
              goto LABEL_250;
            v102 = Context[45];
            v97 = 1;
            if ( *((_DWORD *)Context + 5) )
              NtfsCheckpointCurrentTransaction((__int64)Context);
            if ( v10 )
            {
              NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a3 + 168), 0);
              v91 = 0;
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute((__int64)Context, a3, 0LL, v12);
    QuadPart = v6->QuadPart;
    v14 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart >= v14 )
      goto LABEL_84;
    v19 = a5;
    if ( QuadPart >= a5 )
      goto LABEL_84;
    v98 = 0;
    if ( (a6 & 1) == 0 )
      break;
LABEL_110:
    v36 = *(_WORD *)(a3 + 444);
    if ( v36 < 0 || (_BYTE)v36 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v41 = 1 << *(_BYTE *)(a3 + 446);
      v42 = *(_DWORD *)(a3 + 436);
      v43 = *a4 & ~(unsigned __int64)(unsigned int)(v42 - 1);
      FileOffset.QuadPart = v43;
      v44 = v19;
      v99 = v19;
      v45 = *(_QWORD *)(a3 + 32);
      if ( v19 >= v45 )
      {
        v44 = -v42 & (unsigned __int64)(v45 + v42 - 1);
        v99 = v44;
      }
      v46 = v43 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v107 = v46;
      v47 = v46;
      v104 = v46;
      while ( 1 )
      {
        v48 = NtfsLookupAllocation((__int64)Context, a3, v47, v108, &v100);
        v14 = 0LL;
        if ( v48 )
          break;
        v47 += v100;
        v104 = v47;
        v49 = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
        if ( v47 << v49 >= v44 )
        {
          v47 = v44 >> v49;
          v104 = v44 >> v49;
          v14 = 0LL;
          break;
        }
      }
      v50 = -v41 & (unsigned __int64)v47;
      v104 = v50;
      if ( v50 != v46 )
      {
        v51 = v50 - v46;
        v100 = v51;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v46, &v100);
          v51 = v100;
        }
        v46 += v51;
        v107 = v46;
      }
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v52 = v46 << v14;
      FileOffset.QuadPart = v46 << v14;
      if ( v46 << v14 >= v44 )
      {
        *a4 = v44;
        v8 = FileObject;
        goto LABEL_84;
      }
      v6 = (LARGE_INTEGER *)a4;
      v53 = *a4;
      v54 = *(unsigned int *)(a3 + 436);
      v55 = v52 + v54;
      if ( v52 < *a4 )
      {
        *(_QWORD *)Length = v54 + v52 - v53;
        if ( v55 > v44 )
          *(_QWORD *)Length = v44 - v53;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters((__int64)Context, a3, FileOffset.QuadPart, v54, 0) )
          {
            NtfsAllocateDiskFullContext((__int64)Context, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v56 = 214047LL;
              goto LABEL_144;
            }
            goto LABEL_145;
          }
          NtfsZeroDataInCache((int)Context);
          LODWORD(v54) = *(_DWORD *)(a3 + 436);
          LODWORD(v53) = *(_DWORD *)a4;
        }
        FileOffset.QuadPart += (unsigned int)v53 & ((_DWORD)v54 - 1);
        goto LABEL_148;
      }
      if ( v55 > v44 )
      {
        *(_QWORD *)Length = (unsigned int)v44 & ((_DWORD)v54 - 1);
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters((__int64)Context, a3, FileOffset.QuadPart, v54, 0) )
          {
            NtfsAllocateDiskFullContext((__int64)Context, *(unsigned int *)(a3 + 436));
            if ( NtfsStatusDebugFlags )
            {
              v56 = 214087LL;
LABEL_144:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v56);
            }
LABEL_145:
            v93 = -1073741697;
            goto LABEL_250;
          }
          NtfsZeroDataInCache((int)Context);
        }
LABEL_148:
        v8 = FileObject;
        goto LABEL_149;
      }
      v62 = v44 - v52;
      *(_QWORD *)Length = v62;
      if ( v62 > 0x40000000 )
      {
        *(_QWORD *)Length = 0x40000000LL;
        v62 = 0x40000000LL;
      }
      *(_QWORD *)Length = v62 & -(int)v54;
      v63 = *(_QWORD *)Length;
      v64 = v101;
      if ( v53 == v101 && (v62 & -(int)v54) > v54 )
      {
        *(_QWORD *)Length = v54;
        v99 = v54 + FileOffset.QuadPart;
        v63 = v54;
      }
      v65 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a3 + 272) + 16LL);
      v66 = v63;
      if ( !v65->DataSectionObject
        || (a6 & 1) != 0
        || (v67 = *(_QWORD *)Length, CcPurgeCacheSection(v65, &FileOffset, Length[0], 0))
        || (v93 = NtfsCacheCoherencyFlush((__int64)Context, v68, a3, FileOffset.QuadPart, v67, 1, 0), v93 != -1073740747) )
      {
        v6 = (LARGE_INTEGER *)a4;
      }
      else
      {
        v69 = *(unsigned int *)(a3 + 436);
        if ( v63 > v69 )
        {
          *(_QWORD *)Length = *(unsigned int *)(a3 + 436);
          v99 = v69 + FileOffset.QuadPart;
          v66 = (unsigned int)v69;
        }
        v6 = (LARGE_INTEGER *)a4;
        if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), &FileOffset, Length[0], 0) )
        {
          if ( *a4 == v64 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 214183LL);
            v93 = -1073741797;
            goto LABEL_250;
          }
          *(_QWORD *)Length = 0LL;
          v66 = 0LL;
        }
      }
      if ( !v66 )
        goto LABEL_148;
      if ( !v91 )
      {
        NtfsPurgeFileRecordCache((__int64)Context);
        NtfsAcquireExclusiveScbEx(Context, a3, 0);
        v91 = 1;
      }
      v70 = v66 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v100 = v70 + v46 - 1;
      if ( v46 > v100 )
      {
        v8 = FileObject;
      }
      else
      {
        v90 = v70 + v46 - 1;
        v71 = v46;
        v8 = FileObject;
        NtfsDeleteAllocation((__int64)Context, FileObject, (struct _CC_FILE_SIZES *)a3, v71, v90, 1u, 1);
        if ( *(_BYTE *)(a3 + 444) )
        {
          v72 = v100 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
          if ( *(_QWORD *)(a3 + 448) < v72 )
            *(_QWORD *)(a3 + 448) = v72;
        }
      }
      NtfsFreeReservedClusters((__int64)Context, a3, FileOffset.QuadPart, Length[0], 1);
    }
    else
    {
      v37 = *v6;
      FileOffset = v37;
      v38 = (v37.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v99 = v38;
      v39 = *(_QWORD *)(a3 + 32);
      if ( v38 > v39 )
      {
        v99 = *(_QWORD *)(a3 + 32);
        v38 = v39;
      }
      if ( v38 > v19 )
      {
        v99 = v19;
        v38 = v19;
      }
      *(_QWORD *)Length = v38 - v37.QuadPart;
      v40 = v38 - v37.QuadPart;
      if ( v37.QuadPart == v11 && v38 - v37.QuadPart > 4096 )
      {
        *(_QWORD *)Length = 4096LL;
        v38 = v37.QuadPart + 4096;
        v99 = v37.QuadPart + 4096;
        v40 = 4096LL;
      }
      if ( v40 )
      {
        if ( v37.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          NtfsZeroDataInCache((int)Context);
          v19 = a5;
        }
        if ( v38 < v19 )
          v98 = 1;
      }
    }
LABEL_149:
    v57 = *(_QWORD *)(a3 + 40);
    if ( FileOffset.QuadPart + *(_QWORD *)Length > v57 && v6->QuadPart < v57 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 214456LL);
      v58 = *(_DWORD *)(a3 + 184);
      if ( (v58 & 0x20000) != 0 )
      {
        v59 = *(_QWORD *)Length + FileOffset.QuadPart;
        v60 = *(_QWORD *)(a3 + 448);
        if ( v60 < *(_QWORD *)Length + FileOffset.QuadPart )
        {
          v61 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_201;
        }
        if ( *(_QWORD *)(a3 + 40) <= v59 )
          goto LABEL_205;
        if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v59 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v58 & 0x200) == 0 )
          {
LABEL_204:
            *(_QWORD *)(a3 + 448) = FileOffset.QuadPart + *(_QWORD *)Length;
            goto LABEL_205;
          }
          v61 = v60 == v59;
LABEL_201:
          if ( !v61 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214456LL);
          goto LABEL_204;
        }
        v73 = (v59 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v73 < v60 )
        {
          if ( (v58 & 0x200) != 0 && v60 != v73 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214456LL);
          *(_QWORD *)(a3 + 448) = (FileOffset.QuadPart + *(_QWORD *)Length + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
      }
LABEL_205:
      v74 = FileOffset.QuadPart + *(_QWORD *)Length;
      *(_QWORD *)(a3 + 40) = FileOffset.QuadPart + *(_QWORD *)Length;
      if ( v74 <= *(_QWORD *)(a3 + 32) )
      {
LABEL_229:
        FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
        goto LABEL_230;
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 214459LL);
      v75 = *(_DWORD *)(a3 + 184);
      if ( (v75 & 0x20000) != 0 )
      {
        v76 = *(_QWORD *)(a3 + 448);
        v77 = *(_QWORD *)(a3 + 32);
        if ( v76 < v77 )
        {
          v78 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_223;
        }
        if ( *(_QWORD *)(a3 + 40) > v77 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v77 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v75 & 0x200) == 0 )
            {
LABEL_226:
              v80 = *(_QWORD *)(a3 + 32);
LABEL_227:
              *(_QWORD *)(a3 + 448) = v80;
              goto LABEL_228;
            }
            v78 = v76 == v77;
LABEL_223:
            if ( !v78 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214459LL);
            goto LABEL_226;
          }
          v79 = (v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v79 < v76 )
          {
            if ( (v75 & 0x200) != 0 && v76 != v79 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 214459LL);
            v80 = (*(_QWORD *)(a3 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_227;
          }
        }
      }
LABEL_228:
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
      goto LABEL_229;
    }
LABEL_230:
    if ( v102 && (*(_DWORD *)(v102 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
      TxfLogRedoZeroData((_DWORD)Context, v102, a3, (unsigned int)&FileOffset, (__int64)Length);
    NtfsCheckpointCurrentTransaction((__int64)Context);
    v11 = v6->QuadPart;
    v101 = v6->QuadPart;
    if ( *(_QWORD *)Length )
      v6->QuadPart = FileOffset.QuadPart + *(_QWORD *)Length;
    v10 = 0;
    if ( v92 )
    {
      NtfsUnlockFsRtlHeader((__int64)Context, a3);
      v81 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v81 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v81 + 112));
      v92 = 0;
    }
    if ( v91 )
    {
      NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a3 + 168), 0);
      v91 = 0;
    }
    if ( v8 && v98 )
      CcCanIWrite(v8, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v20 = a5 - QuadPart;
    *(_QWORD *)Length = a5 - QuadPart;
    v21 = a5 - QuadPart;
    if ( a5 > v14 )
    {
      v20 = v14 - QuadPart;
      *(_QWORD *)Length = v14 - QuadPart;
      v21 = v14 - QuadPart;
    }
    if ( v21 > 0x40000000 )
      v20 = 0x40000000LL;
    *(_QWORD *)Length = v20;
    v22 = NtfsCheckLocksInZeroRange(Context, (PIRP)Context[9], a3, (__int64)v8, v6, v20);
    v93 = v22;
    if ( v22 )
    {
      if ( v22 != 264 )
        goto LABEL_250;
    }
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, a3, 1u, 0, v6->QuadPart, *(__int64 *)Length, 0LL);
  NtfsReleaseExclusiveFcbList((__int64)Context);
  if ( v8 )
    NtfsUpdateFileTimestampsForModification((__int64)v8, *(_QWORD *)(a3 + 168), *((_QWORD *)v8 + 4));
  if ( v102 )
  {
    v24 = *v6;
    v25 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart < v25 )
    {
      v105 = 0LL;
      if ( a5 <= v25 )
        v25 = a5;
      v26 = v25 - v24.QuadPart;
      v106 = v26;
      v27 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
      v105 = v27;
      v29 = 0;
      if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
      {
        v28 = *(_QWORD *)(a3 + 512);
        if ( v28 )
        {
          if ( (*(_DWORD *)(v28 + 24) & 0x800) != 0 )
            v29 = 1;
        }
      }
      v93 = TxfLogPriorToWrite(
              (__int64)Context,
              (__int64)v8,
              (__int64)v27,
              v6->QuadPart,
              v26,
              0LL,
              v29,
              *(_WORD *)(a3 + 444) & 0x80FF);
      if ( v27 )
        TxfDereferenceTxfVscb(v27, 0, v30, 0);
      if ( v93 < 0 )
        goto LABEL_250;
      if ( (*((_BYTE *)v8 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
        TxfFlushUndoPriorToDiskWrite(Context, v8, v6->QuadPart, (unsigned int)(a5 - v6->LowPart));
      v11 = v101;
    }
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v93 = NtfsFlushUserStream((__int64)Context, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction((__int64)Context, &v93);
    }
    if ( v11 == -1 )
    {
      v35 = *(_QWORD *)(a3 + 40);
      if ( v6->QuadPart > v35 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v93 = NtfsCacheCoherencyFlush((__int64)Context, v23, a3, v35, v6->QuadPart - v35, 1, 0);
          if ( v93 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213861LL);
            v93 = -1073741797;
            v11 = v101;
          }
          if ( v93 < 0 )
            goto LABEL_250;
        }
        if ( v6->QuadPart > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext((__int64)Context, &v110, 0);
          *(_DWORD *)(Context[13] + 4LL) |= 2u;
          if ( !NtfsZeroData((__int64)Context, a3, v8, *(_QWORD *)(a3 + 40), v6->QuadPart - *(_QWORD *)(a3 + 40)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 213904LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 213904LL);
          }
          *(_DWORD *)(Context[13] + 4LL) &= ~2u;
          NtfsFreeIoContext((__int64)Context);
        }
      }
    }
    v19 = a5;
    goto LABEL_110;
  }
  v31 = v6->QuadPart;
  v32 = a5 - v6->QuadPart;
  *(_QWORD *)Length = v32;
  v33 = *(_QWORD *)(a3 + 32);
  if ( a5 > v33 )
  {
    v32 = v33 - v31;
    *(_QWORD *)Length = v33 - v31;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_73;
  v93 = NtfsCacheCoherencyFlush((__int64)Context, v23, a3, v31, v32, 1, 0);
  if ( v93 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 213761LL);
    v93 = -1073741797;
    v32 = *(_QWORD *)Length;
  }
  if ( v93 >= 0 )
  {
LABEL_73:
    if ( !v91 )
    {
      NtfsPurgeFileRecordCache((__int64)Context);
      NtfsAcquireExclusiveScbEx(Context, a3, 0);
      v91 = 1;
    }
    memset(v109, 0, 0x58uLL);
    v95 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)Context,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v109)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)Context,
        2,
        213790,
        v34,
        *(_QWORD *)(a3 + 168) + 8LL,
        *(_QWORD *)(a3 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA90003431ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 213790LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 213790LL);
    }
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      (__int64)Context,
      *(_QWORD *)(a3 + 168),
      v6->LowPart,
      0LL,
      v32,
      0,
      1,
      0,
      0,
      v109);
    if ( v102 && (*(_DWORD *)(v102 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData((_DWORD)Context, v102, a3, (_DWORD)v6, (__int64)Length);
      v32 = *(_QWORD *)Length;
    }
    NtfsCheckpointCurrentTransaction((__int64)Context);
    v6->QuadPart += v32;
LABEL_84:
    if ( !v93 && v8 && (*((_DWORD *)v8 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          v93 = NtfsFlushUserStream((__int64)Context, a3, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction((__int64)Context, &v93);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v91 )
            {
              NtfsPurgeFileRecordCache((__int64)Context);
              NtfsAcquireExclusiveScbEx(Context, a3, 0);
              v91 = 1;
            }
            NtfsWriteFileSizes((__int64)Context, a3, 0LL, 1, 1, 0);
            NtfsCheckpointCurrentTransaction((__int64)Context);
          }
        }
        else
        {
          if ( !v91 )
          {
            NtfsPurgeFileRecordCache((__int64)Context);
            NtfsAcquireExclusiveScbEx(Context, a3, 0);
            v91 = 1;
          }
          NtfsFlushAndPurgeScb(Context, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 224LL), NtfsLargeMax, 0, 0LL);
    }
  }
LABEL_250:
  if ( v93 == 259 )
  {
    if ( v92 )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
    }
  }
  else
  {
    if ( v92 )
    {
      if ( *((_DWORD *)Context + 5) || (NtfsUnlockFsRtlHeader((__int64)Context, a3), *((_DWORD *)Context + 5)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v83 = Context[j + 5];
          if ( !v83 || v83 == *(_QWORD *)(a3 + 168) )
          {
            Context[j + 5] = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        v86 = *(_QWORD *)(a3 + 168);
        if ( *(_WORD *)v86 != 1794 )
          v86 = *(_QWORD *)(v86 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v86 + 112));
        for ( k = 0; k < 2; ++k )
        {
          if ( Context[k + 5] == *(_QWORD *)(a3 + 168) )
            Context[k + 5] = 0LL;
        }
      }
    }
    if ( v91 )
      NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(a3 + 168), 0);
    v84 = Context[13];
    v85 = *(_DWORD *)(v84 + 4);
    if ( (v85 & 2) != 0 )
      *(_DWORD *)(v84 + 4) = v85 & 0xFFFFFFFD;
    NtfsFreeIoContext((__int64)Context);
  }
  if ( v95 )
    NtfsCleanupAttributeContext(v14, v109);
  return (unsigned int)v93;
}
