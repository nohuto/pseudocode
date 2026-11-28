/*
 * XREFs of TxfTransDoNextRedo @ 0x1C024D33C
 * Callers:
 *     TxfRollforwardRedo @ 0x1C0185B3C (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRmInForcedRecovery @ 0x1C0051D50 (TxfRmInForcedRecovery.c)
 *     TxfRemoveTransactionFromList @ 0x1C00DAB18 (TxfRemoveTransactionFromList.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C00DAD6C (TxfWriteUsnRecordsAtCommit.c)
 *     TxfCloseHandlesForTransaction @ 0x1C00DDAA4 (TxfCloseHandlesForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C00E0820 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C00E0DEC (TxfDereferenceTxfFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     TxfRedoAddTxfFileId @ 0x1C0237B90 (TxfRedoAddTxfFileId.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023E570 (TxfCLRAndUndoWriteFile.c)
 *     TxfProcessRedoCancelRecord @ 0x1C02433C4 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoAddFileName @ 0x1C024505C (TxfRedoAddFileName.c)
 *     TxfRedoCreateAttr @ 0x1C0245134 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0246198 (TxfRedoCreateNewFile.c)
 *     TxfRedoDeleteFile @ 0x1C0246924 (TxfRedoDeleteFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C02469A4 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0246AD4 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0247AE8 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0249CF8 (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C024AEC4 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C024BED0 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C024C0C0 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0250E88 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C0251C74 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0252144 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 */

__int64 TxfTransDoNextRedo(__int64 a1, CLFS_LSN *a2, ...)
{
  __int64 v2; // rbx
  __int64 ullOffset; // r15
  __int64 v6; // r8
  volatile signed __int64 *v7; // rsi
  __int64 v8; // rsi
  CLFS_LSN v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int16 v13; // cx
  __int64 v14; // rax
  CLFS_LSN *v15; // r12
  ULONGLONG *v16; // r15
  ULONGLONG v17; // rax
  PERESOURCE *v18; // rcx
  CLFS_LSN *v19; // r13
  __int64 v20; // rax
  CLFS_LSN *v21; // r15
  bool v22; // zf
  ULONGLONG v23; // rcx
  CLFS_LSN **v24; // rax
  PERESOURCE *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  unsigned int v36; // eax
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  __int64 v41; // r8
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-78h]
  unsigned int v46; // [rsp+40h] [rbp-58h]
  int v47; // [rsp+44h] [rbp-54h]
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v49; // [rsp+50h] [rbp-48h] BYREF
  CLFS_LSN ***v50; // [rsp+58h] [rbp-40h]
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
  v46 = 0;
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
        v50 = (CLFS_LSN ***)_InterlockedCompareExchange64(v7, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v50 != (CLFS_LSN ***)_InterlockedCompareExchange64(v7, plsn1.ullOffset, (signed __int64)v50) );
      v2 = (__int64)v51;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    v8 = (__int64)v56;
    if ( (*v56 & 2) != 0 )
    {
      v9 = plsn1;
    }
    else
    {
      if ( (*v56 & 0x40) == 0
        && !ClfsLsnNull((const CLFS_LSN *)(v2 + 48))
        && (*(_BYTE *)v8 & 0x18) == 0
        && (*(_BYTE *)(v8 + 74) & 2) == 0 )
      {
        goto LABEL_22;
      }
      v9 = plsn2;
    }
    *(CLFS_LSN *)(v2 + 48) = v9;
LABEL_22:
    if ( !TxfRmInForcedRecovery(ullOffset)
      || ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)plsn2a)
      && (!ClfsLsnGreater((const CLFS_LSN *)(v2 + 72), (const CLFS_LSN *)(v8 + 48)) || (*(_BYTE *)v8 & 0x40) != 0) )
    {
      *(_QWORD *)(v2 + 72) = *(_QWORD *)(v8 + 48);
    }
    if ( ClfsLsnNull((const CLFS_LSN *)(v2 + 32)) && (*(_BYTE *)(v8 + 72) & 4) == 0 )
    {
      *(CLFS_LSN *)(v2 + 32) = plsn1;
      v10 = (_QWORD *)(v2 + 120);
      v11 = (_QWORD *)(ullOffset + 168);
      v12 = *(_QWORD *)(ullOffset + 168);
      if ( *(_QWORD *)(v12 + 8) != ullOffset + 168 )
        __fastfail(3u);
      *v10 = v12;
      v10[1] = v11;
      *(_QWORD *)(v12 + 8) = v10;
      *v11 = v10;
      _InterlockedAdd((volatile signed __int32 *)(ullOffset + 236), 1u);
      v2 = (__int64)v51;
    }
    v13 = *(_WORD *)v8;
    if ( (*(_WORD *)v8 & 0x18) != 0 )
    {
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225730LL;
        v6 = 3225812LL;
        goto LABEL_9;
      }
      if ( (v13 & 0x10) != 0 )
      {
        *(_QWORD *)(v2 + 384) = *(_QWORD *)(v8 + 88);
        TxfWriteUsnRecordsAtCommit(a1, v2);
        v13 = *(_WORD *)v8;
      }
      TxfTransCleanupOnTransEnd(a1, v2, v13 & 0x10, 0, 1);
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFE);
      TxfRemoveTransactionFromList((__int64)v51);
      TxfDereferenceTransaction((__int64 *)&v51, 0);
      KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
      v26 = *(_QWORD *)(v8 + 80);
      if ( v26 > *(_QWORD *)(ullOffset + 536) )
        *(_QWORD *)(ullOffset + 536) = v26;
      KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
      v2 = (__int64)v51;
    }
    else if ( (v13 & 4) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v2 + 16), 1u);
      v2 = (__int64)v51;
      v51[48] = *(CLFS_LSN *)(v8 + 88);
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225730LL;
        v6 = 3225892LL;
        goto LABEL_9;
      }
      KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
      v14 = *(_QWORD *)(v8 + 80);
      if ( v14 > *(_QWORD *)(ullOffset + 536) )
        *(_QWORD *)(ullOffset + 536) = v14;
      KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
    }
    else if ( (v13 & 1) != 0 )
    {
      if ( (v13 & 0x40) != 0 && (*(_DWORD *)(v2 + 16) & 8) == 0 && (*(_BYTE *)(v8 + 74) & 4) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v2 + 16), 8u);
        v2 = (__int64)v51;
        if ( (CLFS_LSN *)v51[11].ullOffset != &v51[11] )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225730LL;
          v6 = 3225942LL;
          goto LABEL_9;
        }
        v15 = v51 + 22;
        while ( 1 )
        {
          v16 = (ULONGLONG *)v15->ullOffset;
          if ( (CLFS_LSN *)v15->ullOffset == v15 )
            break;
          v17 = *v16;
          if ( (CLFS_LSN *)v16[1] != v15 || *(ULONGLONG **)(v17 + 8) != v16 )
            __fastfail(3u);
          v15->ullOffset = v17;
          *(_QWORD *)(v17 + 8) = v15;
          v18 = (PERESOURCE *)v16[4];
          if ( v18 )
            TxfDereferenceTxfFcb(v18, 0);
          ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v16);
        }
      }
      if ( (*(_BYTE *)(v8 + 74) & 2) != 0 )
      {
        v19 = *(CLFS_LSN **)(v2 + 184);
LABEL_57:
        v20 = v2 + 176;
        while ( v19 != (CLFS_LSN *)v20 )
        {
          v21 = v19;
          v50 = (CLFS_LSN ***)&v19[1];
          v19 = (CLFS_LSN *)v19[1].ullOffset;
          v22 = ClfsLsnNull(v21 + 2) == 0;
          v20 = v2 + 176;
          if ( v22 )
          {
            if ( !ClfsLsnGreater(v21 + 2, (const CLFS_LSN *)plsn2a) )
              break;
            v23 = v21->ullOffset;
            v24 = *v50;
            if ( *(CLFS_LSN **)(v21->ullOffset + 8) != v21 || *v24 != v21 )
              __fastfail(3u);
            *v24 = (CLFS_LSN *)v23;
            *(_QWORD *)(v23 + 8) = v24;
            v25 = (PERESOURCE *)v21[4].ullOffset;
            if ( v25 )
              TxfDereferenceTxfFcb(v25, 0);
            ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v21);
            goto LABEL_57;
          }
        }
      }
    }
    if ( (*(_BYTE *)v8 & 1) == 0 )
      return v46;
    v47 = 0;
    Handle = 0LL;
    v49 = 0LL;
    v46 = -1073741608;
    while ( 1 )
    {
      if ( v46 == -1072103376 )
        return v46;
      if ( v46 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull(a1);
        if ( (unsigned int)++v47 >= 2 )
          *(_DWORD *)(a1 + 4) |= 0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 3226058LL);
        v46 = -1073741608;
        v2 = (__int64)v51;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      if ( Handle )
      {
        ZwClose(Handle);
        Handle = 0LL;
      }
      if ( v49 )
      {
        ZwClose(v49);
        v49 = 0LL;
      }
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( (*(_DWORD *)(v2 + 16) & 0x4000000) != 0 )
        TxfCloseHandlesForTransaction(a1, v2, 0);
      v27 = *(unsigned int *)(a1 + 16);
      if ( (_DWORD)v27 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v27, 3226107LL);
        ExRaiseStatus(*(_DWORD *)(a1 + 16));
      }
      if ( v46 != -1073741608 )
        return v46;
      v46 = 0;
      v28 = *(_DWORD *)(v8 + 4);
      if ( v28 > 13 )
      {
        if ( v28 > 19 )
        {
          v42 = v28 - 20;
          if ( v42 )
          {
            v43 = v42 - 1;
            if ( v43 )
            {
              v44 = v43 - 2;
              if ( v44 )
              {
                if ( v44 == 1 )
                  goto LABEL_162;
LABEL_151:
                if ( NtfsStatusDebugFlags )
                {
                  v41 = 3226423LL;
                  goto LABEL_157;
                }
                goto LABEL_158;
              }
              if ( ClfsLsnNull((const CLFS_LSN *)(v8 + 80)) && *(_WORD *)(v2 + 414) )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v41 = 3226412LL;
LABEL_157:
                  NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, v41);
                }
LABEL_158:
                v46 = -1072103376;
                v2 = (__int64)v51;
                goto LABEL_162;
              }
              ++*(_WORD *)(v2 + 414);
            }
            else
            {
              TxfRedoZeroFlushTops(a1, v2, v8, (CLFS_LSN *)plsn1a);
            }
          }
          else
          {
            TxfRedoZeroUserRange(a1, v2, v8, (const CLFS_LSN *)plsn1a);
          }
        }
        else
        {
          if ( v28 == 19 )
            goto LABEL_162;
          v37 = v28 - 14;
          if ( v37 )
          {
            v38 = v37 - 1;
            if ( v38 )
            {
              v39 = v38 - 1;
              if ( !v39 )
              {
                if ( (*(_BYTE *)v8 & 0x40) == 0 )
                {
                  TxfRedoRemoveAttr(a1, v2, v8, (CLFS_LSN *)plsn1a);
                  goto LABEL_162;
                }
                if ( NtfsStatusDebugFlags )
                {
                  v41 = 3226323LL;
                  goto LABEL_157;
                }
                goto LABEL_158;
              }
              v40 = v39 - 1;
              if ( v40 )
              {
                if ( v40 != 1 )
                  goto LABEL_151;
                if ( (*(_BYTE *)v8 & 0x40) != 0 )
                  TxfUndoRenameStream(a1, 0LL, 0);
                else
                  TxfRedoRenameStream(a1, v2, v8, (CLFS_LSN *)plsn1a);
              }
              else if ( (*(_BYTE *)v8 & 0x40) != 0 )
              {
                TxfUndoCreateAttr(a1, v2, v8, 0, (CLFS_LSN *)plsn1a, 0LL);
              }
              else
              {
                TxfRedoCreateAttr(a1, v2, v8, (CLFS_LSN *)plsn1a, &Handle);
              }
            }
            else if ( (*(_BYTE *)v8 & 0x40) != 0 )
            {
              TxfUndoMoveAttr(a1, 0LL, 0);
            }
            else
            {
              TxfRedoMoveAttr(a1, v2, v8, (CLFS_LSN *)plsn1a);
            }
          }
          else if ( (*(_BYTE *)v8 & 0x40) != 0 )
          {
            TxfUndoCreateBackupFile(a1, v2, v8, 0, (__int64)&Handle);
          }
          else
          {
            TxfRedoCreateBackupFile((const void *)a1, v2, v8, (__int64 *)plsn1a);
          }
        }
      }
      else
      {
        if ( v28 == 13 )
        {
          v36 = TxfProcessRedoCancelRecord(
                  a1,
                  (_QWORD *)v2,
                  (const CLFS_LSN *)v8,
                  (CLFS_LSN *)plsn1a,
                  (ULONG)Timeout,
                  (__int64)&Handle,
                  (__int64)&v49);
          goto LABEL_117;
        }
        if ( v28 > 6 )
        {
          v33 = v28 - 7;
          if ( !v33 )
          {
            TxfRedoUndoFcbInfoUpdateFile(a1, (const CLFS_LSN *)v2, (_BYTE *)v8, (CLFS_LSN *)plsn1a);
            goto LABEL_162;
          }
          v34 = v33 - 2;
          if ( !v34 )
          {
            Timeout = *(PLARGE_INTEGER *)(v8 + 128);
            TxfTransSetAttrSizes(a1, v2, v8, *(_QWORD *)(v8 + 136));
            goto LABEL_162;
          }
          v35 = v34 - 1;
          if ( v35 )
          {
            if ( v35 == 1 )
            {
              v36 = TxfRedoAddTxfFileId(a1, v2, v8, (CLFS_LSN *)plsn1a, (__int64)&Handle);
LABEL_117:
              v46 = v36;
              goto LABEL_162;
            }
            goto LABEL_151;
          }
          if ( (*(_BYTE *)v8 & 0x40) != 0 )
            TxfUndoModifySecurityFile(a1, 0LL, 0);
          else
            TxfRedoModifySecurityFile(a1, v2, v8, (const CLFS_LSN *)plsn1a);
        }
        else
        {
          if ( v28 != 6 )
          {
            v29 = v28 - 1;
            if ( !v29 )
            {
              TxfRedoCreateNewFile(a1, v2, v8, (CLFS_LSN *)plsn1a, &Handle);
              goto LABEL_162;
            }
            v30 = v29 - 1;
            if ( !v30 )
              goto LABEL_105;
            v31 = v30 - 1;
            if ( !v31 )
            {
              TxfRedoDeleteFile(a1, (const CLFS_LSN *)v2, v8, (CLFS_LSN *)plsn1a, (int)Timeout, &Handle, &v49);
              goto LABEL_162;
            }
            v32 = v31 - 1;
            if ( !v32 )
            {
              TxfRedoUndoFileRename(a1, (const CLFS_LSN *)v2, 0, v8, (CLFS_LSN *)plsn1a, 0LL, &Handle, &v49);
              goto LABEL_162;
            }
            if ( v32 == 1 )
            {
LABEL_105:
              TxfRedoAddFileName(a1, (const CLFS_LSN *)v2, v8, (CLFS_LSN *)plsn1a, (__int64)&Handle, (__int64)&v49);
              goto LABEL_162;
            }
            goto LABEL_151;
          }
          if ( (*(_BYTE *)v8 & 0x40) != 0 )
            TxfCLRAndUndoWriteFile(a1, (const CLFS_LSN *)v2, v8, (const CLFS_LSN *)plsn1a);
          else
            TxfRedoWriteFile((_QWORD *)a1, (char **)v2, v8, (CLFS_LSN *)plsn1a);
        }
      }
LABEL_162:
      NtfsCleanupIrpContext(a1, 0);
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) = 0;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3225662LL);
  return 3222863877LL;
}
