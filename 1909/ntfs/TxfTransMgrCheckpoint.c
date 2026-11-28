/*
 * XREFs of TxfTransMgrCheckpoint @ 0x1C0172584
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0053600 (TxfFsctlRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x1C0056F20 (TxfAdvanceBaseLsn.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfRollforwardRedo @ 0x1C0186FEC (TxfRollforwardRedo.c)
 *     TxfCreateNewRMGuid @ 0x1C0233658 (TxfCreateNewRMGuid.c)
 *     TxfAsyncCheckpoint @ 0x1C023DD18 (TxfAsyncCheckpoint.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C001A260 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 *     LfsFlushToLsn @ 0x1C00FBA80 (LfsFlushToLsn.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0172F24 (TxfUpdateTopsMetadataStream.c)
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
  __int64 v13; // r12
  int v14; // eax
  char *v15; // r15
  __int64 v16; // rcx
  CLFS_LSN *v17; // r15
  CLFS_LSN *v18; // rbx
  CLFS_LSN *v19; // r15
  __int64 v20; // r9
  signed __int64 v21; // rax
  NTSTATUS v22; // eax
  int v23; // ebx
  char v24; // al
  signed __int64 v25; // rax
  volatile signed __int64 *v26; // rbx
  signed __int64 v27; // rax
  signed __int64 v28; // rax
  char *v29; // r15
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  int Timeout; // [rsp+20h] [rbp-1B8h]
  char v37; // [rsp+90h] [rbp-148h]
  bool v38; // [rsp+91h] [rbp-147h]
  unsigned __int32 v39; // [rsp+94h] [rbp-144h]
  char v40; // [rsp+98h] [rbp-140h]
  char v41; // [rsp+99h] [rbp-13Fh] BYREF
  PCLFS_LSN plsnBase; // [rsp+A0h] [rbp-138h]
  CLFS_LSN *plsn1; // [rsp+A8h] [rbp-130h]
  char *v44; // [rsp+B0h] [rbp-128h]
  int v45; // [rsp+BCh] [rbp-11Ch]
  CLFS_LSN *v46; // [rsp+C0h] [rbp-118h]
  CLFS_LSN plsnNext; // [rsp+C8h] [rbp-110h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-108h]
  __int64 v49; // [rsp+D8h] [rbp-100h]
  ULONG pcbWritten; // [rsp+E4h] [rbp-F4h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-F0h] BYREF
  __int64 v52; // [rsp+F0h] [rbp-E8h] BYREF
  signed __int64 v53; // [rsp+F8h] [rbp-E0h]
  signed __int64 v54; // [rsp+100h] [rbp-D8h]
  signed __int64 v55; // [rsp+108h] [rbp-D0h]
  signed __int64 v56; // [rsp+110h] [rbp-C8h]
  _QWORD pvRestartBuffer[14]; // [rsp+120h] [rbp-B8h] BYREF

  v49 = a1;
  v48 = a2;
  plsn1 = a3;
  plsnBase = a4;
  v46 = a5;
  v13 = (__int64)a7;
  v44 = a7;
  plsnNext.ullOffset = 0LL;
  memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
  v37 = 0;
  v41 = 0;
  v40 = 0;
  v38 = 0;
  v14 = *(_DWORD *)(a1 + 12);
  v45 = ~v14 & 0x10000;
  *(_DWORD *)(a1 + 12) = v14 | 0x10000;
  if ( !a3 )
    plsn1 = (CLFS_LSN *)(a2 + 408);
  if ( !plsnBase )
    plsnBase = (PCLFS_LSN)(a2 + 416);
  if ( (*(_DWORD *)(a2 + 136) & 0x20000) != 0 && a8 && ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
    v13 = (__int64)v44;
  }
  v15 = &v41;
  if ( v13 )
    v15 = (char *)v13;
  v44 = v15;
  if ( *v15 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, (const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416))
      && !a10 )
    {
      v23 = 0;
      v39 = 0;
      goto LABEL_55;
    }
  }
  else
  {
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    *v15 = 1;
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, (const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
    {
      if ( !v46 )
      {
LABEL_46:
        v23 = 0;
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
  *v44 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v44 = 1;
  if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408)) && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416)) )
  {
    v17 = plsn1;
    if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(a2 + 408)) )
      v17 = (CLFS_LSN *)(a2 + 408);
    plsn1 = v17;
    v18 = plsnBase;
    if ( ClfsLsnLess(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
      v18 = (CLFS_LSN *)(a2 + 416);
    plsnBase = v18;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  v52 = *(_QWORD *)(a2 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
  v51 = *(_QWORD *)(a2 + 536);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v44 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v16 = *(_QWORD *)(a2 + 152);
  if ( v16 )
    v38 = *(_QWORD *)(v16 + 104) != 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v19 = v46;
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    0,
    0,
    (__int64)plsn1,
    (__int64)&v52,
    (__int64)&v51,
    v46,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
    !v38 ? 0x100000 : 0,
    v20,
    Timeout,
    v38 ? 0x100000 : 0,
    !v38 ? 0x100000 : 0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  v39 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v44 = 1;
  do
  {
    v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
    v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), plsn1->ullOffset, v53);
  }
  while ( v53 != v21 );
  if ( v19 )
  {
    do
    {
      v54 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
      v28 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v19->ullOffset, v54);
    }
    while ( v54 != v28 );
  }
  if ( !a8 || (*(_DWORD *)(a2 + 136) & 0x20000) != 0 )
  {
    v23 = 0;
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
    v22 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, plsnBase, fFlags, &pcbWritten, &plsnNext);
    v23 = v22;
    v39 = v22;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v22 < 0 )
    {
      if ( (fFlags & 4) != 0 || v22 != -1072037859 )
        TxfHardErrorFcn(a1, a2, v22, 0x311286u);
    }
    else
    {
      v24 = v37;
      if ( (fFlags & 4) != 0 )
        v24 = 0;
      v37 = v24;
      do
      {
        v55 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a2 + 416),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        v25 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 416), plsnBase->ullOffset, v55);
      }
      while ( v55 != v25 );
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v26 = (volatile signed __int64 *)(a2 + 464);
      if ( ClfsLsnGreater(&plsnNext, (const CLFS_LSN *)(a2 + 464)) )
      {
        do
        {
          v56 = _InterlockedCompareExchange64(v26, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
          v27 = _InterlockedCompareExchange64(v26, plsnNext.ullOffset, v56);
        }
        while ( v56 != v27 );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v23 = v39;
    }
  }
LABEL_55:
  if ( v37 )
  {
    if ( v23 == -1073741801
      || (v31 = (unsigned int)(v23 + 1073741697), (unsigned int)v31 <= 0x22)
      && (v32 = 0x408000001LL, _bittest64(&v32, v31)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v23 == -1072037845
           || v23 == -1073741202
           || v23 == -1073741435
           || v23 == -1073741496
           || (v33 = (unsigned int)(v23 + 1073741667), (unsigned int)v33 <= 0x23)
           && (v34 = 0x800000041LL, _bittest64(&v34, v33))
           || (unsigned int)(v23 + 1073741811) <= 0x15 && (v35 = 2097219, _bittest(&v35, v23 + 1073741811))
           || v23 == -2147483626
           || v23 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 504), 1u);
    v23 = v39;
  }
  v29 = v44;
  if ( *v44 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    *v29 = 0;
  }
  *(_DWORD *)(a1 + 12) &= ~v45;
  if ( v23 >= 0 && !v40 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x20u);
    TxfQueueDelayedRmWorkItem(a2);
    return v39;
  }
  return (unsigned int)v23;
}
