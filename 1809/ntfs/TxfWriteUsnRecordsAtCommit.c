/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1C013C8DC
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C013CFCC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfValidateLogRecord @ 0x1C0176A68 (TxfValidateLogRecord.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  CLFS_LSN *v2; // rbx
  __int64 v5; // r12
  char v6; // r14
  unsigned __int16 v7; // cx
  CLFS_LSN *PoolWithTag; // r15
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  PVOID v12; // rcx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  CLFS_LSN *v17; // rax
  CLFS_LSN *v18; // rbx
  __int64 v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  PVOID v22; // rcx
  unsigned int v23; // r14d
  CLFS_LSN v24; // rcx
  NTSTATUS v25; // eax
  __int64 v26; // r8
  int v27; // eax
  PVOID v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  PVOID v34; // rcx
  PVOID pvReadContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  int v37; // [rsp+60h] [rbp-19h] BYREF
  PVOID ppvReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  ULONG pcbReadBuffer; // [rsp+70h] [rbp-9h] BYREF
  CLFS_LSN plsnRecord; // [rsp+78h] [rbp-1h] BYREF
  PVOID v41; // [rsp+80h] [rbp+7h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN v43; // [rsp+90h] [rbp+17h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+98h] [rbp+1Fh] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v46; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v37 = 0;
  v2 = (CLFS_LSN *)(a2 + 384);
  pvReadContext = 0LL;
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
    return TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v37);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 8LL * v7, 0x31667854u);
  if ( !PoolWithTag )
    return 3221225626LL;
  plsnFirst = *v2;
  while ( 1 )
  {
    *(_DWORD *)(a1 + 396) |= 0x10u;
    if ( pvReadContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v12 = pvReadContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v13 = ClfsReadNextLogRecord(
              v12,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnFirst,
              &plsnRecord,
              &plsnPrevious,
              &plsnRecord);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v11 = v13;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v10 = ClfsReadLogRecord(
              *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
              &plsnFirst,
              ClfsContextPrevious,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnRecord,
              &plsnPrevious,
              &pvReadContext);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v11 = v10;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v10 >= 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    }
    v14 = 0x408000001LL;
    v15 = 2097219;
    v16 = 0x800000041LL;
    if ( v11 )
      break;
    if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer, 0x800000041LL)
      || !ClfsLsnLess((const CLFS_LSN *)ppvReadBuffer + 10, &plsnFirst)
      || (*(_BYTE *)ppvReadBuffer & 1) == 0
      || *((_DWORD *)ppvReadBuffer + 1) != 23 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 3227112LL;
LABEL_33:
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, v19);
      }
LABEL_34:
      v11 = -1072103376;
      goto LABEL_54;
    }
    if ( *(unsigned __int16 *)(a2 + 414) == (_DWORD)v5 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      {
        v11 = -1073741595;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225701LL, 3227126LL);
        goto LABEL_54;
      }
      v17 = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 16LL * *(unsigned __int16 *)(a2 + 414), 0x31667854u);
      v18 = v17;
      if ( !v17 )
      {
        v11 = -1073741670;
        goto LABEL_54;
      }
      memmove(v17, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v18;
      *(_WORD *)(a2 + 414) *= 2;
    }
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_582466874_62125014_FeatureDescriptorDetails)
      && (unsigned int)v5 >= *(unsigned __int16 *)(a2 + 414) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 3227150LL;
        goto LABEL_33;
      }
      goto LABEL_34;
    }
    v11 = 0;
    PoolWithTag[v5] = plsnFirst;
    v5 = (unsigned int)(v5 + 1);
    plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    if ( ClfsLsnNull(&plsnFirst) )
    {
      v6 = 1;
      goto LABEL_54;
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v11 = 0;
  }
  else if ( v11 == -1073741801 || (v20 = v11 + 1073741697, (unsigned int)v20 <= 0x22) && _bittest64(&v14, v20) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v11 == -1072037841
         || v11 == -1072037845
         || v11 == -1073741496
         || v11 + 1073741811 <= 0x15 && _bittest(&v15, v11 + 1073741811)
         || (v21 = v11 + 1073741667, (unsigned int)v21 <= 0x23) && _bittest64(&v16, v21)
         || v11 == -1073741202
         || v11 == -2147483626
         || v11 == -1073741435 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
LABEL_54:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v22 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v22);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
  }
  if ( !v6 )
    goto LABEL_57;
  v23 = 0;
  if ( !(_DWORD)v5 )
    goto LABEL_93;
  while ( 1 )
  {
    v24 = PoolWithTag[(unsigned int)v5 - v23 - 1];
    *(_DWORD *)(a1 + 396) |= 0x10u;
    plsnFirst = v24;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v25 = ClfsReadLogRecord(
            *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
            &plsnFirst,
            ClfsContextForward,
            &v41,
            &pcbReadBuffer,
            &v46,
            &plsnUndoNext,
            &v43,
            &pvReadContext);
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    v11 = v25;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v25 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    if ( v25 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        v11 = 0;
        goto LABEL_93;
      }
      if ( v25 == -1073741801 )
        goto LABEL_92;
      v29 = (unsigned int)(v25 + 1073741697);
      goto LABEL_79;
    }
    if ( !(unsigned __int8)TxfValidateLogRecord(v41, pcbReadBuffer, v26)
      || (*(_BYTE *)v41 & 1) == 0
      || *((_DWORD *)v41 + 1) != 23 )
    {
      break;
    }
    v27 = TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v37);
    v11 = v27;
    if ( v27 < 0 )
    {
      if ( v27 == -1073741801 )
        goto LABEL_92;
      v29 = (unsigned int)(v27 + 1073741697);
LABEL_79:
      if ( (unsigned int)v29 > 0x22 || (v30 = 0x408000001LL, !_bittest64(&v30, v29)) )
      {
        if ( v11 == -1072037841
          || v11 == -1072037845
          || v11 == -1073741496
          || v11 + 1073741811 <= 0x15 && (v31 = 2097219, _bittest(&v31, v11 + 1073741811))
          || (v32 = v11 + 1073741667, (unsigned int)v32 <= 0x23) && (v33 = 0x800000041LL, _bittest64(&v33, v32))
          || v11 == -1073741202
          || v11 == -2147483626
          || v11 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_93;
      }
LABEL_92:
      ++*((_DWORD *)TxfData + 3);
      goto LABEL_93;
    }
    NtfsPurgeFileRecordCache(a1);
    v28 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v28);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ++v23;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
    if ( v23 >= (unsigned int)v5 )
      goto LABEL_57;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227279LL);
  v11 = -1072103376;
LABEL_93:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v34 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v34);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
  }
LABEL_57:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v11;
}
