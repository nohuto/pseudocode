/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1C012C838
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0129D38 (TxfTransMgrPrepareCommit.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C012CC38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfValidateLogRecord @ 0x1C015CF78 (TxfValidateLogRecord.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  CLFS_LSN *v2; // rbx
  __int64 v5; // r12
  char v6; // r14
  unsigned __int16 v7; // cx
  CLFS_LSN *PoolWithTag; // r15
  NTSTATUS v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // r8d
  const CLFS_LSN *v14; // r10
  __int64 v15; // rcx
  PVOID v16; // rcx
  unsigned int v17; // r14d
  CLFS_LSN v18; // rcx
  NTSTATUS v19; // eax
  __int64 v20; // r8
  __int64 v21; // r10
  int v22; // eax
  PVOID v23; // rcx
  PVOID v25; // rcx
  NTSTATUS v26; // eax
  CLFS_LSN *v27; // rax
  CLFS_LSN *v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  PVOID v36; // rcx
  PVOID pvCursorContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  int v39; // [rsp+60h] [rbp-19h] BYREF
  PVOID ppvReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  ULONG pcbReadBuffer; // [rsp+70h] [rbp-9h] BYREF
  CLFS_LSN plsnRecord; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  PVOID v44; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN v45; // [rsp+90h] [rbp+17h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+98h] [rbp+1Fh] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v48; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v39 = 0;
  v2 = (CLFS_LSN *)(a2 + 384);
  pvCursorContext = 0LL;
  v5 = 0LL;
  v6 = 0;
  if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 384))
    || ClfsLsnInvalid(v2)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x80000) == 0 )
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
    return TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v39);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 8LL * v7, 0x31667854u);
  if ( !PoolWithTag )
    return 3221225626LL;
  plsnFirst = *v2;
  while ( 1 )
  {
    *(_DWORD *)(a1 + 396) |= 0x10u;
    if ( pvCursorContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v25 = pvCursorContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v26 = ClfsReadNextLogRecord(
              v25,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnFirst,
              &plsnRecord,
              &plsnPrevious,
              &plsnRecord);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v10 = v26;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v9 = ClfsReadLogRecord(
             *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
             &plsnFirst,
             ClfsContextPrevious,
             &ppvReadBuffer,
             &pcbBuffer,
             &peRecordType,
             &plsnRecord,
             &plsnPrevious,
             &pvCursorContext);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v10 = v9;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v9 >= 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    }
    v11 = 0x408000001LL;
    v12 = 0x800000041LL;
    v13 = 2097219;
    if ( v10 )
      break;
    if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer, 2097219LL)
      || !ClfsLsnLess(v14 + 10, &plsnFirst)
      || (*(_BYTE *)ppvReadBuffer & 1) == 0
      || *((_DWORD *)ppvReadBuffer + 1) != 23 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227102LL);
      v10 = -1072103376;
      goto LABEL_20;
    }
    v15 = *(unsigned __int16 *)(a2 + 414);
    if ( (_DWORD)v15 == (_DWORD)v5 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      {
        v10 = -1073741595;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225701LL, 3227116LL);
        goto LABEL_20;
      }
      v27 = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 16 * v15, 0x31667854u);
      v28 = v27;
      if ( !v27 )
      {
        v10 = -1073741670;
        goto LABEL_20;
      }
      memmove(v27, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v28;
      *(_WORD *)(a2 + 414) *= 2;
    }
    v10 = 0;
    PoolWithTag[v5] = plsnFirst;
    v5 = (unsigned int)(v5 + 1);
    plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    if ( ClfsLsnNull(&plsnFirst) )
    {
      v6 = 1;
      goto LABEL_20;
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v10 = 0;
  }
  else if ( v10 == -1073741801 || (v29 = v10 + 1073741697, (unsigned int)v29 <= 0x22) && _bittest64(&v11, v29) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v10 == -1072037845
         || v10 == -1073741202
         || v10 == -1073741435
         || v10 == -1073741496
         || (v30 = v10 + 1073741667, (unsigned int)v30 <= 0x23) && _bittest64(&v12, v30)
         || v10 + 1073741811 <= 0x15 && _bittest(&v13, v10 + 1073741811)
         || v10 == -2147483626
         || v10 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
LABEL_20:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v16 = pvCursorContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v16);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvCursorContext = 0LL;
  }
  if ( !v6 )
    goto LABEL_32;
  v17 = 0;
  if ( !(_DWORD)v5 )
    goto LABEL_87;
  while ( 1 )
  {
    v18 = PoolWithTag[(unsigned int)v5 - v17 - 1];
    *(_DWORD *)(a1 + 396) |= 0x10u;
    plsnFirst = v18;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v19 = ClfsReadLogRecord(
            *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
            &plsnFirst,
            ClfsContextForward,
            &v44,
            &pcbReadBuffer,
            &v48,
            &plsnUndoNext,
            &v45,
            &pvCursorContext);
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    v10 = v19;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v19 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    if ( v19 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        v10 = 0;
        goto LABEL_87;
      }
      if ( v19 == -1073741801 )
        goto LABEL_86;
      v31 = (unsigned int)(v19 + 1073741697);
      goto LABEL_73;
    }
    if ( !(unsigned __int8)TxfValidateLogRecord(v44, pcbReadBuffer, v20)
      || (*(_BYTE *)v21 & 1) == 0
      || *(_DWORD *)(v21 + 4) != 23 )
    {
      break;
    }
    v22 = TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v39);
    v10 = v22;
    if ( v22 < 0 )
    {
      if ( v22 == -1073741801 )
        goto LABEL_86;
      v31 = (unsigned int)(v22 + 1073741697);
LABEL_73:
      if ( (unsigned int)v31 > 0x22 || (v32 = 0x408000001LL, !_bittest64(&v32, v31)) )
      {
        if ( v10 == -1072037845
          || v10 == -1073741202
          || v10 == -1073741435
          || v10 == -1073741496
          || (v33 = v10 + 1073741667, (unsigned int)v33 <= 0x23) && (v34 = 0x800000041LL, _bittest64(&v34, v33))
          || v10 + 1073741811 <= 0x15 && (v35 = 2097219, _bittest(&v35, v10 + 1073741811))
          || v10 == -2147483626
          || v10 == -1072037841 )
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
    v23 = pvCursorContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v23);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ++v17;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvCursorContext = 0LL;
    if ( v17 >= (unsigned int)v5 )
      goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227255LL);
  v10 = -1072103376;
LABEL_87:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v36 = pvCursorContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v36);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
  }
LABEL_32:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
