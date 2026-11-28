/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1C0112F5C
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0112694 (TxfTransMgrPrepareCommit.c)
 *     TxfTransDoNextRedo @ 0x1C024CD04 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C010C4A8 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfValidateLogRecord @ 0x1C01133C4 (TxfValidateLogRecord.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  CLFS_LSN *v2; // rbx
  unsigned int v5; // r12d
  char v6; // r14
  unsigned __int16 v7; // cx
  CLFS_LSN *PoolWithTag; // r15
  PVOID v9; // rcx
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // r8d
  const CLFS_LSN *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  PVOID v18; // rcx
  unsigned int v19; // r14d
  CLFS_LSN v20; // rcx
  NTSTATUS v21; // eax
  __int64 v22; // r8
  unsigned int *v23; // rbx
  int v24; // eax
  PVOID v25; // rcx
  NTSTATUS v27; // eax
  CLFS_LSN *v28; // rax
  CLFS_LSN *v29; // rbx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // ecx
  PVOID v37; // rcx
  PVOID pvReadContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsn2; // [rsp+58h] [rbp-21h] BYREF
  int v40; // [rsp+60h] [rbp-19h] BYREF
  PVOID ppvBuffer; // [rsp+68h] [rbp-11h] BYREF
  ULONG pcbReadBuffer; // [rsp+70h] [rbp-9h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  CLFS_LSN v45; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN v46; // [rsp+90h] [rbp+17h] BYREF
  PVOID ppvReadBuffer; // [rsp+98h] [rbp+1Fh] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v49; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (CLFS_LSN *)(a2 + 384);
  v40 = 0;
  plsn2.ullOffset = 0LL;
  pvReadContext = 0LL;
  v5 = 0;
  v6 = 0;
  if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 384))
    || ClfsLsnInvalid(v2)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x80000) == 0 )
  {
    return 0LL;
  }
  v7 = *(_WORD *)(a2 + 414);
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v7 += 5;
    *(_WORD *)(a2 + 414) = v7;
  }
  if ( v7 == 1 )
    return TxfWriteUsnRecordsAtCommitHelper(a1, (const CLFS_LSN *)a2, *(_QWORD *)(a2 + 400), *(_WORD *)(a2 + 410), &v40);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 8LL * v7, 0x31667854u);
  if ( !PoolWithTag )
    return 3221225626LL;
  plsn2 = *v2;
  while ( 1 )
  {
    plsnUndoNext.ullOffset = 0LL;
    plsnPrevious.ullOffset = 0LL;
    *(_DWORD *)(a1 + 428) |= 0x10u;
    if ( pvReadContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v9 = pvReadContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v10 = ClfsReadNextLogRecord(
              v9,
              &ppvBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsn2,
              &plsnUndoNext,
              &plsnPrevious,
              &plsnUndoNext);
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      v11 = v10;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v27 = ClfsReadLogRecord(
              *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
              &plsn2,
              ClfsContextPrevious,
              &ppvBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnUndoNext,
              &plsnPrevious,
              &pvReadContext);
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      v11 = v27;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v27 >= 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    }
    v12 = 0x408000001LL;
    v13 = 0x800000041LL;
    v14 = 2097219;
    if ( v11 )
      break;
    v15 = (const CLFS_LSN *)ppvBuffer;
    if ( !(unsigned __int8)TxfValidateLogRecord(ppvBuffer, pcbBuffer, 2097219LL)
      || !ClfsLsnLess(v15 + 10, &plsn2)
      || (*(_BYTE *)ppvBuffer & 1) == 0
      || *((_DWORD *)ppvBuffer + 1) != 23 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227102LL);
      v11 = -1072103376;
      goto LABEL_19;
    }
    v16 = *(unsigned __int16 *)(a2 + 414);
    if ( (_DWORD)v16 == v5 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      {
        v11 = -1073741595;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225701LL, 3227116LL);
        goto LABEL_19;
      }
      v28 = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 16 * v16, 0x31667854u);
      v29 = v28;
      if ( !v28 )
      {
        v11 = -1073741670;
        goto LABEL_19;
      }
      memmove(v28, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v29;
      *(_WORD *)(a2 + 414) *= 2;
    }
    v11 = 0;
    v17 = v5++;
    PoolWithTag[v17] = plsn2;
    plsn2 = *(CLFS_LSN *)((char *)ppvBuffer + 80);
    if ( ClfsLsnNull(&plsn2) )
    {
      v6 = 1;
      goto LABEL_19;
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v11 = 0;
  }
  else if ( v11 == -1073741801 || (v30 = v11 + 1073741697, (unsigned int)v30 <= 0x22) && _bittest64(&v12, v30) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v11 == -1072037845
         || v11 == -1073741202
         || v11 == -1073741435
         || v11 == -1073741496
         || (v31 = v11 + 1073741667, (unsigned int)v31 <= 0x23) && _bittest64(&v13, v31)
         || v11 + 1073741811 <= 0x15 && _bittest(&v14, v11 + 1073741811)
         || v11 == -2147483626
         || v11 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
LABEL_19:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v18 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v18);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
  }
  if ( !v6 )
    goto LABEL_31;
  v19 = 0;
  if ( !v5 )
    goto LABEL_87;
  while ( 1 )
  {
    v46.ullOffset = 0LL;
    v45.ullOffset = 0LL;
    v20 = PoolWithTag[v5 - v19 - 1];
    *(_DWORD *)(a1 + 428) |= 0x10u;
    plsn2 = v20;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v21 = ClfsReadLogRecord(
            *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
            &plsn2,
            ClfsContextForward,
            &ppvReadBuffer,
            &pcbReadBuffer,
            &v49,
            &v46,
            &v45,
            &pvReadContext);
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    v11 = v21;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v21 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    if ( v21 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        v11 = 0;
        goto LABEL_87;
      }
      if ( v21 == -1073741801 )
        goto LABEL_86;
      v32 = (unsigned int)(v21 + 1073741697);
      goto LABEL_73;
    }
    v23 = (unsigned int *)ppvReadBuffer;
    if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbReadBuffer, v22)
      || (*(_BYTE *)v23 & 1) == 0
      || v23[1] != 23 )
    {
      break;
    }
    v24 = TxfWriteUsnRecordsAtCommitHelper(a1, (const CLFS_LSN *)a2, (__int64)v23 + v23[22], *((_WORD *)v23 + 46), &v40);
    v11 = v24;
    if ( v24 < 0 )
    {
      if ( v24 == -1073741801 )
        goto LABEL_86;
      v32 = (unsigned int)(v24 + 1073741697);
LABEL_73:
      if ( (unsigned int)v32 > 0x22 || (v33 = 0x408000001LL, !_bittest64(&v33, v32)) )
      {
        if ( v11 == -1072037845
          || v11 == -1073741202
          || v11 == -1073741435
          || v11 == -1073741496
          || (v34 = v11 + 1073741667, (unsigned int)v34 <= 0x23) && (v35 = 0x800000041LL, _bittest64(&v35, v34))
          || v11 + 1073741811 <= 0x15 && (v36 = 2097219, _bittest(&v36, v11 + 1073741811))
          || v11 == -2147483626
          || v11 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_87;
      }
LABEL_86:
      ++*((_DWORD *)TxfData + 3);
      goto LABEL_87;
    }
    NtfsPurgeFileRecordCache(a1);
    v25 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v25);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ++v19;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
    if ( v19 >= v5 )
      goto LABEL_31;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227255LL);
  v11 = -1072103376;
LABEL_87:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v37 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v37);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
  }
LABEL_31:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v11;
}
