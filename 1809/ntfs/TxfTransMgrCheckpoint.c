/*
 * XREFs of TxfTransMgrCheckpoint @ 0x1C0157FC0
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0053AD0 (TxfFsctlRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x1C0057384 (TxfAdvanceBaseLsn.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     TxfCreateNewRMGuid @ 0x1C0228600 (TxfCreateNewRMGuid.c)
 *     TxfAsyncCheckpoint @ 0x1C0232B50 (TxfAsyncCheckpoint.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002C874 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfTransMgrCheckpoint(
        __int64 a1,
        __int64 a2,
        CLFS_LSN *a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        ULONG fFlags,
        char *a7,
        char a8,
        char a9,
        char a10)
{
  CLFS_LSN *v10; // r12
  __int64 v13; // r15
  int v14; // eax
  char *v15; // r12
  CLFS_LSN *v16; // r12
  __int64 v17; // rcx
  CLFS_LSN *v18; // r13
  CLFS_LSN *v19; // r12
  CLFS_LSN *v20; // r13
  int v21; // r9d
  signed __int64 v22; // rcx
  NTSTATUS v23; // eax
  int v24; // edi
  char v25; // al
  signed __int64 v26; // rcx
  volatile signed __int64 *v27; // rdi
  signed __int64 v28; // rdx
  signed __int64 v29; // rcx
  char *v30; // r12
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // ecx
  char v37; // [rsp+90h] [rbp-138h]
  bool v38; // [rsp+91h] [rbp-137h]
  unsigned __int32 v39; // [rsp+94h] [rbp-134h]
  char v40; // [rsp+98h] [rbp-130h]
  char v41; // [rsp+99h] [rbp-12Fh] BYREF
  CLFS_LSN *plsn1; // [rsp+A0h] [rbp-128h]
  char *v43; // [rsp+A8h] [rbp-120h]
  int v44; // [rsp+B4h] [rbp-114h]
  PCLFS_LSN plsnBase; // [rsp+B8h] [rbp-110h]
  CLFS_LSN *plsn; // [rsp+C0h] [rbp-108h]
  CLFS_LSN *v47; // [rsp+C8h] [rbp-100h]
  __int64 v48; // [rsp+D0h] [rbp-F8h]
  __int64 v49; // [rsp+D8h] [rbp-F0h]
  CLFS_LSN plsnNext; // [rsp+E0h] [rbp-E8h] BYREF
  ULONG pcbWritten; // [rsp+ECh] [rbp-DCh] BYREF
  __int64 v52; // [rsp+F0h] [rbp-D8h] BYREF
  __int64 v53[3]; // [rsp+F8h] [rbp-D0h] BYREF
  _QWORD pvRestartBuffer[14]; // [rsp+110h] [rbp-B8h] BYREF

  v10 = a4;
  v49 = a1;
  v48 = a2;
  plsn1 = a3;
  v47 = a5;
  v13 = (__int64)a7;
  v43 = a7;
  v37 = 0;
  v41 = 0;
  v40 = 0;
  v38 = 0;
  v14 = *(_DWORD *)(a1 + 8);
  v44 = ~v14 & 0x10000;
  *(_DWORD *)(a1 + 8) = v14 | 0x10000;
  if ( !a3 )
    plsn1 = (CLFS_LSN *)(a2 + 408);
  if ( !a4 )
    v10 = (CLFS_LSN *)(a2 + 416);
  plsnBase = v10;
  if ( (*(_DWORD *)(a2 + 136) & 0x20000) != 0 && a8 && ClfsLsnGreater(v10, (const CLFS_LSN *)(a2 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
    v13 = (__int64)v43;
  }
  v15 = &v41;
  if ( v13 )
    v15 = (char *)v13;
  v43 = v15;
  plsn = (CLFS_LSN *)(a2 + 408);
  if ( *v15 )
  {
    v16 = (CLFS_LSN *)(a2 + 408);
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, v16)
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416))
      && !a10 )
    {
      v24 = 0;
      v39 = 0;
      goto LABEL_55;
    }
  }
  else
  {
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    *v15 = 1;
    v16 = plsn;
    if ( !ClfsLsnInvalid(plsn)
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, v16)
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
    {
      if ( !v47 )
      {
LABEL_46:
        v24 = 0;
        v39 = 0;
        goto LABEL_55;
      }
      a8 = 0;
    }
  }
  if ( !a9 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 3 )
  {
    v40 = 1;
    goto LABEL_46;
  }
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v43 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 288), 0);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v43 = 1;
  if ( !ClfsLsnInvalid(v16) && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416)) )
  {
    v18 = plsn1;
    if ( ClfsLsnLess(plsn1, v16) )
      v18 = v16;
    plsn1 = v18;
    v19 = plsnBase;
    if ( ClfsLsnLess(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
      v19 = (CLFS_LSN *)(a2 + 416);
    plsnBase = v19;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  v53[0] = *(_QWORD *)(a2 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
  v52 = *(_QWORD *)(a2 + 536);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v43 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v17 = *(_QWORD *)(a2 + 152);
  if ( v17 )
    v38 = *(_QWORD *)(v17 + 104) != 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v20 = v47;
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    0LL,
    0LL,
    plsn1,
    v53,
    (CLFS_LSN *)&v52,
    v47,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), !v38 ? 0x100000 : 0, v21);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  v39 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v43 = 1;
  do
    v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v22 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), plsn1->ullOffset, v22) );
  if ( v20 )
  {
    do
      v29 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
    while ( v29 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v20->ullOffset, v29) );
  }
  if ( !a8 || (*(_DWORD *)(a2 + 136) & 0x20000) != 0 )
  {
    v24 = 0;
  }
  else
  {
    memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
    LOWORD(pvRestartBuffer[0]) = 32;
    LODWORD(pvRestartBuffer[8]) = 112;
    LODWORD(pvRestartBuffer[13]) = 44;
    pvRestartBuffer[10] = plsn1->ullOffset;
    *(_OWORD *)&pvRestartBuffer[11] = *(_OWORD *)(a2 + 672);
    if ( (fFlags & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 504));
      v37 = 1;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v23 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, plsnBase, fFlags, &pcbWritten, &plsnNext);
    v24 = v23;
    v39 = v23;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v23 < 0 )
    {
      if ( (fFlags & 4) != 0 || v23 != -1072037859 )
        TxfHardErrorFcn(a1, a2, v23, 0x311287u);
    }
    else
    {
      v25 = v37;
      if ( (fFlags & 4) != 0 )
        v25 = 0;
      v37 = v25;
      do
        v26 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a2 + 416),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
      while ( v26 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 416), plsnBase->ullOffset, v26) );
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v27 = (volatile signed __int64 *)(a2 + 464);
      if ( ClfsLsnGreater(&plsnNext, (const CLFS_LSN *)(a2 + 464)) )
      {
        do
          v28 = _InterlockedCompareExchange64(v27, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v28 != _InterlockedCompareExchange64(v27, plsnNext.ullOffset, v28) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v24 = v39;
    }
  }
LABEL_55:
  if ( v37 )
  {
    if ( v24 == -1073741801
      || (v32 = (unsigned int)(v24 + 1073741697), (unsigned int)v32 <= 0x22)
      && (v33 = 0x408000001LL, _bittest64(&v33, v32)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v24 == -1072037845
           || v24 == -1073741202
           || v24 == -1073741435
           || v24 == -1073741496
           || (v34 = (unsigned int)(v24 + 1073741667), (unsigned int)v34 <= 0x23)
           && (v35 = 0x800000041LL, _bittest64(&v35, v34))
           || (unsigned int)(v24 + 1073741811) <= 0x15 && (v36 = 2097219, _bittest(&v36, v24 + 1073741811))
           || v24 == -2147483626
           || v24 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 504), 1u);
    v24 = v39;
  }
  v30 = v43;
  if ( *v43 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    *v30 = 0;
  }
  *(_DWORD *)(a1 + 8) &= ~v44;
  if ( v24 >= 0 && !v40 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x20u);
    TxfQueueDelayedRmWorkItem(a2);
    return v39;
  }
  return (unsigned int)v24;
}
