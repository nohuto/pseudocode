/*
 * XREFs of TxfTransDoNextRedo @ 0x1C0217E54
 * Callers:
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRmInForcedRecovery @ 0x1C004DB2C (TxfRmInForcedRecovery.c)
 *     TxfRemoveTransactionFromList @ 0x1C012A334 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C012A6CC (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     TxfCloseHandlesForTransaction @ 0x1C012C240 (TxfCloseHandlesForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C012C838 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 *     TxfRedoAddTxfFileId @ 0x1C0203994 (TxfRedoAddTxfFileId.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0209C94 (TxfCLRAndUndoWriteFile.c)
 *     TxfProcessRedoCancelRecord @ 0x1C020E55C (TxfProcessRedoCancelRecord.c)
 *     TxfRedoAddFileName @ 0x1C0210070 (TxfRedoAddFileName.c)
 *     TxfRedoCreateAttr @ 0x1C0210144 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C021083C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C02110E8 (TxfRedoCreateNewFile.c)
 *     TxfRedoDeleteFile @ 0x1C0211808 (TxfRedoDeleteFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0211880 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02128FC (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0214A4C (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C0215BBC (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0216B08 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0216CE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C021C544 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C021C9DC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 */

__int64 TxfTransDoNextRedo(LARGE_MCB *Context, CLFS_LSN *a2, ...)
{
  __int64 v2; // rbx
  __int64 ullOffset; // r15
  __int64 v6; // r8
  volatile signed __int64 *v7; // rsi
  signed __int64 v8; // rdx
  __int64 v9; // rsi
  CLFS_LSN v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int16 v14; // cx
  __int64 v15; // rax
  CLFS_LSN *v16; // r12
  ULONGLONG *v17; // r15
  ULONGLONG v18; // rax
  PERESOURCE *v19; // rcx
  CLFS_LSN *v20; // r13
  __int64 v21; // rax
  CLFS_LSN *v22; // r15
  bool v23; // zf
  ULONGLONG v24; // rcx
  CLFS_LSN **v25; // rax
  PERESOURCE *v26; // rcx
  __int64 v27; // rax
  _DWORD *v28; // r8
  __int64 v29; // rdx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  unsigned int v38; // eax
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  __int64 v43; // r8
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-78h]
  unsigned int v48; // [rsp+40h] [rbp-58h]
  int v49; // [rsp+44h] [rbp-54h]
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v51[9]; // [rsp+50h] [rbp-48h] BYREF
  CLFS_LSN *v52; // [rsp+A8h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+B0h] [rbp+18h] BYREF
  va_list plsn1a; // [rsp+B0h] [rbp+18h]
  CLFS_LSN plsn2; // [rsp+B8h] [rbp+20h] BYREF
  va_list plsn2a; // [rsp+B8h] [rbp+20h]
  _WORD *v57; // [rsp+C0h] [rbp+28h]
  va_list va2; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(plsn2a, a2);
  va_start(plsn1a, a2);
  plsn1.ullOffset = va_arg(plsn2a, _QWORD);
  va_copy(va2, plsn2a);
  plsn2.ullOffset = va_arg(va2, _QWORD);
  v57 = va_arg(va2, _WORD *);
  v52 = a2;
  v2 = (__int64)a2;
  v48 = 0;
  ullOffset = a2[26].ullOffset;
  if ( (*(_DWORD *)(ullOffset + 136) & 0x8000) == 0 )
  {
    a2[5] = plsn1;
    if ( TxfRmInForcedRecovery(ullOffset)
      && !ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(ullOffset + 448)) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225730LL;
      v6 = 3225691LL;
LABEL_9:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v6);
      return 3221225730LL;
    }
    *(CLFS_LSN *)(ullOffset + 448) = plsn1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    v7 = (volatile signed __int64 *)(ullOffset + 464);
    if ( ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(ullOffset + 464)) )
    {
      do
        v8 = _InterlockedCompareExchange64(v7, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v8 != _InterlockedCompareExchange64(v7, plsn1.ullOffset, v8) );
      v2 = (__int64)v52;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    v9 = (__int64)v57;
    if ( (*v57 & 2) != 0 )
    {
      v10 = plsn1;
    }
    else
    {
      if ( (*v57 & 0x40) == 0
        && !ClfsLsnNull((const CLFS_LSN *)(v2 + 48))
        && (*(_BYTE *)v9 & 0x18) == 0
        && (*(_BYTE *)(v9 + 74) & 2) == 0 )
      {
        goto LABEL_22;
      }
      v10 = plsn2;
    }
    *(CLFS_LSN *)(v2 + 48) = v10;
LABEL_22:
    if ( !TxfRmInForcedRecovery(ullOffset)
      || ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)plsn2a)
      && (!ClfsLsnGreater((const CLFS_LSN *)(v2 + 72), (const CLFS_LSN *)(v9 + 48)) || (*(_BYTE *)v9 & 0x40) != 0) )
    {
      *(_QWORD *)(v2 + 72) = *(_QWORD *)(v9 + 48);
    }
    if ( ClfsLsnNull((const CLFS_LSN *)(v2 + 32)) && (*(_BYTE *)(v9 + 72) & 4) == 0 )
    {
      *(CLFS_LSN *)(v2 + 32) = plsn1;
      v11 = (_QWORD *)(v2 + 120);
      v12 = (_QWORD *)(ullOffset + 168);
      v13 = *(_QWORD *)(ullOffset + 168);
      if ( *(_QWORD *)(v13 + 8) != ullOffset + 168 )
        __fastfail(3u);
      *v11 = v13;
      v11[1] = v12;
      *(_QWORD *)(v13 + 8) = v11;
      *v12 = v11;
      _InterlockedAdd((volatile signed __int32 *)(ullOffset + 236), 1u);
      v2 = (__int64)v52;
    }
    v14 = *(_WORD *)v9;
    if ( (*(_WORD *)v9 & 0x18) != 0 )
    {
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225730LL;
        v6 = 3225812LL;
        goto LABEL_9;
      }
      if ( (v14 & 0x10) != 0 )
      {
        *(_QWORD *)(v2 + 384) = *(_QWORD *)(v9 + 88);
        TxfWriteUsnRecordsAtCommit((__int64)Context, v2);
        v14 = *(_WORD *)v9;
      }
      TxfTransCleanupOnTransEnd((__int64)Context, v2, v14 & 0x10, 0, 1);
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFE);
      TxfRemoveTransactionFromList((__int64)v52);
      TxfDereferenceTransaction((__int64 *)&v52, 0);
      KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
      v27 = *(_QWORD *)(v9 + 80);
      if ( v27 > *(_QWORD *)(ullOffset + 536) )
        *(_QWORD *)(ullOffset + 536) = v27;
      KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
      v2 = (__int64)v52;
    }
    else if ( (v14 & 4) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v2 + 16), 1u);
      v2 = (__int64)v52;
      v52[48] = *(CLFS_LSN *)(v9 + 88);
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225730LL;
        v6 = 3225892LL;
        goto LABEL_9;
      }
      KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
      v15 = *(_QWORD *)(v9 + 80);
      if ( v15 > *(_QWORD *)(ullOffset + 536) )
        *(_QWORD *)(ullOffset + 536) = v15;
      KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
    }
    else if ( (v14 & 1) != 0 )
    {
      if ( (v14 & 0x40) != 0 && (*(_DWORD *)(v2 + 16) & 8) == 0 && (*(_BYTE *)(v9 + 74) & 4) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v2 + 16), 8u);
        v2 = (__int64)v52;
        if ( (CLFS_LSN *)v52[11].ullOffset != &v52[11] )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225730LL;
          v6 = 3225942LL;
          goto LABEL_9;
        }
        v16 = v52 + 22;
        while ( 1 )
        {
          v17 = (ULONGLONG *)v16->ullOffset;
          if ( (CLFS_LSN *)v16->ullOffset == v16 )
            break;
          v18 = *v17;
          if ( (CLFS_LSN *)v17[1] != v16 || *(ULONGLONG **)(v18 + 8) != v17 )
            __fastfail(3u);
          v16->ullOffset = v18;
          *(_QWORD *)(v18 + 8) = v16;
          v19 = (PERESOURCE *)v17[4];
          if ( v19 )
            TxfDereferenceTxfFcb(v19, 0);
          ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v17);
        }
      }
      if ( (*(_BYTE *)(v9 + 74) & 2) != 0 )
      {
        v20 = *(CLFS_LSN **)(v2 + 184);
LABEL_57:
        v21 = v2 + 176;
        while ( v20 != (CLFS_LSN *)v21 )
        {
          v22 = v20;
          v51[0] = &v20[1];
          v20 = (CLFS_LSN *)v20[1].ullOffset;
          v23 = ClfsLsnNull(v22 + 2) == 0;
          v21 = v2 + 176;
          if ( v23 )
          {
            if ( !ClfsLsnGreater(v22 + 2, (const CLFS_LSN *)plsn2a) )
              break;
            v24 = v22->ullOffset;
            v25 = *(CLFS_LSN ***)v51[0];
            if ( *(CLFS_LSN **)(v22->ullOffset + 8) != v22 || *v25 != v22 )
              __fastfail(3u);
            *v25 = (CLFS_LSN *)v24;
            *(_QWORD *)(v24 + 8) = v25;
            v26 = (PERESOURCE *)v22[4].ullOffset;
            if ( v26 )
              TxfDereferenceTxfFcb(v26, 0);
            ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v22);
            goto LABEL_57;
          }
        }
      }
    }
    if ( (*(_BYTE *)v9 & 1) == 0 )
      return v48;
    v49 = 0;
    Handle = 0LL;
    v51[0] = 0LL;
    v48 = -1073741608;
    while ( 1 )
    {
      if ( v48 == -1072103376 )
        return v48;
      if ( v48 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull((__int64)Context);
        if ( (unsigned int)++v49 >= 2 )
          HIDWORD(Context->GuardedMutex) |= 0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 3226058LL);
        v48 = -1073741608;
        v2 = (__int64)v52;
      }
      NtfsPurgeFileRecordCache((__int64)Context);
      HIDWORD(Context->GuardedMutex) |= 0x200u;
      if ( Handle )
      {
        ZwClose(Handle);
        Handle = 0LL;
      }
      if ( v51[0] )
      {
        ZwClose(v51[0]);
        v51[0] = 0LL;
      }
      HIDWORD(Context->GuardedMutex) &= ~0x200u;
      if ( (*(_DWORD *)(v2 + 16) & 0x4000000) != 0 )
        TxfCloseHandlesForTransaction((__int64)Context, v2, 0);
      v29 = *(unsigned int *)(&Context->BaseMcb.Flags + 1);
      if ( (_DWORD)v29 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, v29, 3226107LL);
        ExRaiseStatus(*(_DWORD *)(&Context->BaseMcb.Flags + 1));
      }
      if ( v48 != -1073741608 )
        return v48;
      v48 = 0;
      v30 = *(_DWORD *)(v9 + 4);
      if ( v30 > 13 )
      {
        if ( v30 > 19 )
        {
          v44 = v30 - 20;
          if ( v44 )
          {
            v45 = v44 - 1;
            if ( v45 )
            {
              v46 = v45 - 2;
              if ( v46 )
              {
                if ( v46 == 1 )
                  goto LABEL_162;
LABEL_151:
                if ( NtfsStatusDebugFlags )
                {
                  v43 = 3226423LL;
                  goto LABEL_157;
                }
                goto LABEL_158;
              }
              if ( ClfsLsnNull((const CLFS_LSN *)(v9 + 80)) && *(_WORD *)(v2 + 414) )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v43 = 3226412LL;
LABEL_157:
                  NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, v43);
                }
LABEL_158:
                v48 = -1072103376;
                v2 = (__int64)v52;
                goto LABEL_162;
              }
              ++*(_WORD *)(v2 + 414);
            }
            else
            {
              TxfRedoZeroFlushTops((__int64)Context, v2, v9, (CLFS_LSN *)plsn1a);
            }
          }
          else
          {
            TxfRedoZeroUserRange(Context, v2, v9, (const CLFS_LSN *)plsn1a);
          }
        }
        else
        {
          if ( v30 == 19 )
            goto LABEL_162;
          v39 = v30 - 14;
          if ( v39 )
          {
            v40 = v39 - 1;
            if ( v40 )
            {
              v41 = v40 - 1;
              if ( !v41 )
              {
                if ( (*(_BYTE *)v9 & 0x40) == 0 )
                {
                  TxfRedoRemoveAttr((__int64)Context, v2, v9, (CLFS_LSN *)plsn1a);
                  goto LABEL_162;
                }
                if ( NtfsStatusDebugFlags )
                {
                  v43 = 3226323LL;
                  goto LABEL_157;
                }
                goto LABEL_158;
              }
              v42 = v41 - 1;
              if ( v42 )
              {
                if ( v42 != 1 )
                  goto LABEL_151;
                if ( (*(_BYTE *)v9 & 0x40) != 0 )
                  TxfUndoRenameStream((int)Context, 0LL, 0);
                else
                  TxfRedoRenameStream(Context, v2, v9, (CLFS_LSN *)plsn1a);
              }
              else if ( (*(_BYTE *)v9 & 0x40) != 0 )
              {
                TxfUndoCreateAttr((int)Context, v2, v9, 0, (CLFS_LSN *)plsn1a, 0LL);
              }
              else
              {
                TxfRedoCreateAttr((__int64)Context, v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              }
            }
            else if ( (*(_BYTE *)v9 & 0x40) != 0 )
            {
              TxfUndoMoveAttr((_DWORD)Context, v2, v9, (unsigned int)plsn1a, 0LL, 0);
            }
            else
            {
              TxfRedoMoveAttr((__int64)Context, v2, v9, (CLFS_LSN *)plsn1a);
            }
          }
          else if ( (*(_BYTE *)v9 & 0x40) != 0 )
          {
            TxfUndoCreateBackupFile((_DWORD)Context, v2, v9, 0, (__int64)&Handle);
          }
          else
          {
            TxfRedoCreateBackupFile(Context, (_QWORD *)v2, v9, (__int64 *)plsn1a);
          }
        }
      }
      else
      {
        if ( v30 == 13 )
        {
          v38 = TxfProcessRedoCancelRecord(
                  (__int64)Context,
                  (_QWORD *)v2,
                  (const CLFS_LSN *)v9,
                  (CLFS_LSN *)plsn1a,
                  (ULONG)Timeout,
                  (__int64)&Handle,
                  (__int64)v51);
          goto LABEL_117;
        }
        if ( v30 > 6 )
        {
          v35 = v30 - 7;
          if ( !v35 )
          {
            TxfRedoUndoFcbInfoUpdateFile((__int64)Context, (const CLFS_LSN *)v2, (_BYTE *)v9, (CLFS_LSN *)plsn1a);
            goto LABEL_162;
          }
          v36 = v35 - 2;
          if ( !v36 )
          {
            Timeout = *(PLARGE_INTEGER *)(v9 + 128);
            TxfTransSetAttrSizes(Context, v2, v9, *(_QWORD *)(v9 + 136));
            goto LABEL_162;
          }
          v37 = v36 - 1;
          if ( v37 )
          {
            if ( v37 == 1 )
            {
              v38 = TxfRedoAddTxfFileId((__int64)Context, v2, v9, (CLFS_LSN *)plsn1a, (__int64)&Handle);
LABEL_117:
              v48 = v38;
              goto LABEL_162;
            }
            goto LABEL_151;
          }
          if ( (*(_BYTE *)v9 & 0x40) != 0 )
            TxfUndoModifySecurityFile((int)Context, 0LL, 0);
          else
            TxfRedoModifySecurityFile((__int64)Context, v2, v9, (const CLFS_LSN *)plsn1a);
        }
        else
        {
          if ( v30 != 6 )
          {
            v31 = v30 - 1;
            if ( !v31 )
            {
              TxfRedoCreateNewFile((__int64)Context, v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              goto LABEL_162;
            }
            v32 = v31 - 1;
            if ( !v32 )
              goto LABEL_105;
            v33 = v32 - 1;
            if ( !v33 )
            {
              TxfRedoDeleteFile(
                (__int64)Context,
                (const CLFS_LSN *)v2,
                v9,
                (CLFS_LSN *)plsn1a,
                (int)Timeout,
                &Handle,
                v51);
              goto LABEL_162;
            }
            v34 = v33 - 1;
            if ( !v34 )
            {
              TxfRedoUndoFileRename(
                (__int64)Context,
                (const CLFS_LSN *)v2,
                0,
                v9,
                (CLFS_LSN *)plsn1a,
                0LL,
                &Handle,
                v51);
              goto LABEL_162;
            }
            if ( v34 == 1 )
            {
LABEL_105:
              TxfRedoAddFileName(
                (__int64)Context,
                (const CLFS_LSN *)v2,
                v9,
                (CLFS_LSN *)plsn1a,
                (__int64)&Handle,
                (__int64)v51);
              goto LABEL_162;
            }
            goto LABEL_151;
          }
          if ( (*(_BYTE *)v9 & 0x40) != 0 )
            TxfCLRAndUndoWriteFile((__int64)Context, (const CLFS_LSN *)v2, v9, (const CLFS_LSN *)plsn1a);
          else
            TxfRedoWriteFile(Context, (__int64 *)v2, v9, (CLFS_LSN *)plsn1a);
        }
      }
LABEL_162:
      NtfsCleanupIrpContext((__int64)Context, 0, v28);
      *(_DWORD *)(*(_QWORD *)&Context[3].BaseMcb.MaximumPairCount + 20LL) = 0;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3225662LL);
  return 3222863877LL;
}
