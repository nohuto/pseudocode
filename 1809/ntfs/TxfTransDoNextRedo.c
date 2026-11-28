/*
 * XREFs of TxfTransDoNextRedo @ 0x1C0241998
 * Callers:
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRmInForcedRecovery @ 0x1C0051CE0 (TxfRmInForcedRecovery.c)
 *     TxfRemoveTransactionFromList @ 0x1C013A018 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C013A5BC (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfCloseHandlesForTransaction @ 0x1C013C250 (TxfCloseHandlesForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C013C8DC (TxfWriteUsnRecordsAtCommit.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 *     TxfRedoAddTxfFileId @ 0x1C022C3B4 (TxfRedoAddTxfFileId.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0232C3C (TxfCLRAndUndoWriteFile.c)
 *     TxfProcessRedoCancelRecord @ 0x1C0237BE8 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoAddFileName @ 0x1C023982C (TxfRedoAddFileName.c)
 *     TxfRedoCreateAttr @ 0x1C0239904 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C023A020 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C023A928 (TxfRedoCreateNewFile.c)
 *     TxfRedoDeleteFile @ 0x1C023B094 (TxfRedoDeleteFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C023B114 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C023E3EC (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C023F5A4 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C02405A4 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0240788 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C0246270 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0246738 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 */

__int64 TxfTransDoNextRedo(_QWORD *Context, CLFS_LSN *a2, ...)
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
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  unsigned int v37; // eax
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  __int64 v42; // r8
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  ULONG Timeout; // [rsp+20h] [rbp-78h]
  unsigned int v47; // [rsp+40h] [rbp-58h]
  int v48; // [rsp+44h] [rbp-54h]
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v50[9]; // [rsp+50h] [rbp-48h] BYREF
  CLFS_LSN *v51; // [rsp+A8h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+B0h] [rbp+18h] BYREF
  va_list plsn1a; // [rsp+B0h] [rbp+18h]
  CLFS_LSN plsn2; // [rsp+B8h] [rbp+20h] BYREF
  va_list plsn2a; // [rsp+B8h] [rbp+20h]
  _WORD *v56; // [rsp+C0h] [rbp+28h]
  va_list va2; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(plsn2a, a2);
  va_start(plsn1a, a2);
  plsn1.ullOffset = va_arg(plsn2a, _QWORD);
  va_copy(va2, plsn2a);
  plsn2.ullOffset = va_arg(va2, _QWORD);
  v56 = va_arg(va2, _WORD *);
  v51 = a2;
  v2 = (__int64)a2;
  v47 = 0;
  ullOffset = a2[26].ullOffset;
  if ( (*(_DWORD *)(ullOffset + 136) & 0x8000) == 0 )
  {
    a2[5] = plsn1;
    if ( TxfRmInForcedRecovery(ullOffset)
      && !ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(ullOffset + 448)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3225701LL;
LABEL_67:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v6);
        return 3221225730LL;
      }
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
      v2 = (__int64)v51;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    v9 = (__int64)v56;
    if ( (*v56 & 2) != 0 )
    {
      v10 = plsn1;
    }
    else
    {
      if ( (*v56 & 0x40) == 0
        && !ClfsLsnNull((const CLFS_LSN *)(v2 + 48))
        && (*(_BYTE *)v9 & 0x18) == 0
        && (*(_BYTE *)(v9 + 74) & 2) == 0 )
      {
        goto LABEL_20;
      }
      v10 = plsn2;
    }
    *(CLFS_LSN *)(v2 + 48) = v10;
LABEL_20:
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
LABEL_62:
        __fastfail(3u);
      *v11 = v13;
      v11[1] = v12;
      *(_QWORD *)(v13 + 8) = v11;
      *v12 = v11;
      _InterlockedAdd((volatile signed __int32 *)(ullOffset + 236), 1u);
      v2 = (__int64)v51;
    }
    v14 = *(_WORD *)v9;
    if ( (*(_WORD *)v9 & 0x18) != 0 )
    {
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3225822LL;
          goto LABEL_67;
        }
        return 3221225730LL;
      }
      if ( (v14 & 0x10) != 0 )
      {
        *(_QWORD *)(v2 + 384) = *(_QWORD *)(v9 + 88);
        TxfWriteUsnRecordsAtCommit((__int64)Context, v2);
        v14 = *(_WORD *)v9;
      }
      TxfTransCleanupOnTransEnd((__int64)Context, v2, v14 & 0x10, 0, 1);
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFE);
      TxfRemoveTransactionFromList((__int64)v51);
      TxfDereferenceTransaction((__int64 *)&v51, 0);
      KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
      v27 = *(_QWORD *)(v9 + 80);
      if ( v27 > *(_QWORD *)(ullOffset + 536) )
        *(_QWORD *)(ullOffset + 536) = v27;
      KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
      v2 = (__int64)v51;
    }
    else if ( (v14 & 4) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v2 + 16), 1u);
      v2 = (__int64)v51;
      v51[48] = *(CLFS_LSN *)(v9 + 88);
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3225902LL;
          goto LABEL_67;
        }
        return 3221225730LL;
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
        v2 = (__int64)v51;
        if ( (CLFS_LSN *)v51[11].ullOffset != &v51[11] )
        {
          if ( NtfsStatusDebugFlags )
          {
            v6 = 3225952LL;
            goto LABEL_67;
          }
          return 3221225730LL;
        }
        v16 = v51 + 22;
        while ( 1 )
        {
          v17 = (ULONGLONG *)v16->ullOffset;
          if ( (CLFS_LSN *)v16->ullOffset == v16 )
            break;
          v18 = *v17;
          if ( (CLFS_LSN *)v17[1] != v16 || *(ULONGLONG **)(v18 + 8) != v17 )
            goto LABEL_62;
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
        while ( 1 )
        {
          v21 = v2 + 176;
          do
          {
            if ( v20 == (CLFS_LSN *)v21 )
              goto LABEL_74;
            v22 = v20;
            v50[0] = &v20[1];
            v20 = (CLFS_LSN *)v20[1].ullOffset;
            v23 = ClfsLsnNull(v22 + 2) == 0;
            v21 = v2 + 176;
          }
          while ( !v23 );
          if ( !ClfsLsnGreater(v22 + 2, (const CLFS_LSN *)plsn2a) )
            break;
          v24 = v22->ullOffset;
          v25 = *(CLFS_LSN ***)v50[0];
          if ( *(CLFS_LSN **)(v22->ullOffset + 8) != v22 || *v25 != v22 )
            goto LABEL_62;
          *v25 = (CLFS_LSN *)v24;
          *(_QWORD *)(v24 + 8) = v25;
          v26 = (PERESOURCE *)v22[4].ullOffset;
          if ( v26 )
            TxfDereferenceTxfFcb(v26, 0);
          ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v22);
        }
      }
    }
LABEL_74:
    if ( (*(_BYTE *)v9 & 1) == 0 )
      return v47;
    v48 = 0;
    Handle = 0LL;
    v50[0] = 0LL;
    v47 = -1073741608;
    while ( 1 )
    {
      if ( v47 == -1072103376 )
        return v47;
      if ( v47 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull((__int64)Context);
        if ( (unsigned int)++v48 >= 2 )
          *((_DWORD *)Context + 1) |= 0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 3226068LL);
        v47 = -1073741608;
        v2 = (__int64)v51;
      }
      NtfsPurgeFileRecordCache((__int64)Context);
      *((_DWORD *)Context + 1) |= 0x200u;
      if ( Handle )
      {
        ZwClose(Handle);
        Handle = 0LL;
      }
      if ( v50[0] )
      {
        ZwClose(v50[0]);
        v50[0] = 0LL;
      }
      *((_DWORD *)Context + 1) &= ~0x200u;
      if ( (*(_DWORD *)(v2 + 16) & 0x4000000) != 0 )
        TxfCloseHandlesForTransaction((__int64)Context, v2, 0);
      v28 = *((unsigned int *)Context + 4);
      if ( (_DWORD)v28 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, v28, 3226117LL);
        ExRaiseStatus(*((_DWORD *)Context + 4));
      }
      if ( v47 != -1073741608 )
        return v47;
      v47 = 0;
      v29 = *(_DWORD *)(v9 + 4);
      if ( v29 > 13 )
      {
        if ( v29 > 19 )
        {
          v43 = v29 - 20;
          if ( v43 )
          {
            v44 = v43 - 1;
            if ( v44 )
            {
              v45 = v44 - 2;
              if ( v45 )
              {
                if ( v45 == 1 )
                  goto LABEL_160;
LABEL_149:
                if ( NtfsStatusDebugFlags )
                {
                  v42 = 3226433LL;
                  goto LABEL_155;
                }
                goto LABEL_156;
              }
              if ( ClfsLsnNull((const CLFS_LSN *)(v9 + 80)) && *(_WORD *)(v2 + 414) )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v42 = 3226422LL;
LABEL_155:
                  NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, v42);
                }
LABEL_156:
                v47 = -1072103376;
                v2 = (__int64)v51;
                goto LABEL_160;
              }
              ++*(_WORD *)(v2 + 414);
            }
            else
            {
              TxfRedoZeroFlushTops(Context, v2, v9, (CLFS_LSN *)plsn1a);
            }
          }
          else
          {
            TxfRedoZeroUserRange(Context, (_QWORD *)v2, v9, (const CLFS_LSN *)plsn1a);
          }
        }
        else
        {
          if ( v29 == 19 )
            goto LABEL_160;
          v38 = v29 - 14;
          if ( v38 )
          {
            v39 = v38 - 1;
            if ( v39 )
            {
              v40 = v39 - 1;
              if ( !v40 )
              {
                if ( (*(_BYTE *)v9 & 0x40) == 0 )
                {
                  TxfRedoRemoveAttr(Context, (_QWORD *)v2, v9, (CLFS_LSN *)plsn1a);
                  goto LABEL_160;
                }
                if ( NtfsStatusDebugFlags )
                {
                  v42 = 3226333LL;
                  goto LABEL_155;
                }
                goto LABEL_156;
              }
              v41 = v40 - 1;
              if ( v41 )
              {
                if ( v41 != 1 )
                  goto LABEL_149;
                if ( (*(_BYTE *)v9 & 0x40) != 0 )
                  TxfUndoRenameStream((int)Context, 0LL, 0);
                else
                  TxfRedoRenameStream(Context, (_QWORD *)v2, v9, (CLFS_LSN *)plsn1a);
              }
              else if ( (*(_BYTE *)v9 & 0x40) != 0 )
              {
                TxfUndoCreateAttr((int)Context, (CLFS_LSN *)plsn1a, 0LL);
              }
              else
              {
                TxfRedoCreateAttr((__int64)Context, (_QWORD *)v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              }
            }
            else if ( (*(_BYTE *)v9 & 0x40) != 0 )
            {
              TxfUndoMoveAttr((int)Context, 0LL, 0);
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
            TxfRedoCreateBackupFile((LARGE_MCB *)Context, (_QWORD *)v2, v9, (__int64 *)plsn1a);
          }
        }
      }
      else
      {
        if ( v29 == 13 )
        {
          v37 = TxfProcessRedoCancelRecord(
                  (__int64)Context,
                  (_QWORD *)v2,
                  (const CLFS_LSN *)v9,
                  (CLFS_LSN *)plsn1a,
                  Timeout,
                  (__int64)&Handle,
                  (__int64)v50);
          goto LABEL_115;
        }
        if ( v29 > 6 )
        {
          v34 = v29 - 7;
          if ( !v34 )
          {
            TxfRedoUndoFcbInfoUpdateFile((__int64)Context, (CLFS_LSN *)v2, (_BYTE *)v9, (CLFS_LSN *)plsn1a);
            goto LABEL_160;
          }
          v35 = v34 - 2;
          if ( !v35 )
          {
            TxfTransSetAttrSizes((int)Context, *(_QWORD *)(v9 + 128), (__int64)plsn1a, 0);
            goto LABEL_160;
          }
          v36 = v35 - 1;
          if ( v36 )
          {
            if ( v36 == 1 )
            {
              v37 = TxfRedoAddTxfFileId(Context, (_QWORD *)v2, v9, (CLFS_LSN *)plsn1a, (__int64)&Handle);
LABEL_115:
              v47 = v37;
              goto LABEL_160;
            }
            goto LABEL_149;
          }
          if ( (*(_BYTE *)v9 & 0x40) != 0 )
            TxfUndoModifySecurityFile((int)Context, 0LL, 0);
          else
            TxfRedoModifySecurityFile((__int64)Context, (_QWORD *)v2, v9, (const CLFS_LSN *)plsn1a);
        }
        else
        {
          if ( v29 != 6 )
          {
            v30 = v29 - 1;
            if ( !v30 )
            {
              TxfRedoCreateNewFile((__int64)Context, (_QWORD *)v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              goto LABEL_160;
            }
            v31 = v30 - 1;
            if ( !v31 )
              goto LABEL_103;
            v32 = v31 - 1;
            if ( !v32 )
            {
              TxfRedoDeleteFile((__int64)Context, (CLFS_LSN *)v2, v9, (CLFS_LSN *)plsn1a, Timeout, &Handle, v50);
              goto LABEL_160;
            }
            v33 = v32 - 1;
            if ( !v33 )
            {
              TxfRedoUndoFileRename((__int64)Context, (CLFS_LSN *)v2, 0, v9, (CLFS_LSN *)plsn1a, 0LL, &Handle, v50);
              goto LABEL_160;
            }
            if ( v33 == 1 )
            {
LABEL_103:
              TxfRedoAddFileName(
                (__int64)Context,
                (CLFS_LSN *)v2,
                v9,
                (CLFS_LSN *)plsn1a,
                (__int64)&Handle,
                (__int64)v50);
              goto LABEL_160;
            }
            goto LABEL_149;
          }
          if ( (*(_BYTE *)v9 & 0x40) != 0 )
            TxfCLRAndUndoWriteFile((__int64)Context, (CLFS_LSN *)v2, v9, (const CLFS_LSN *)plsn1a);
          else
            TxfRedoWriteFile(Context, (__int64 *)v2, v9, (CLFS_LSN *)plsn1a);
        }
      }
LABEL_160:
      NtfsCleanupIrpContext((__int64)Context, 0);
      *(_DWORD *)(Context[13] + 16LL) = 0;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3225672LL);
  return 3222863877LL;
}
