/*
 * XREFs of TxfOpenFileCheckId @ 0x1C0261144
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C02615E0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C0261BAC (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C0261F1C (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0267D48 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C02685FC (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C026B8E8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C026DFE0 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C026F1B4 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C026FA0C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0270280 (TxfRedoCreateNewFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0270A84 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0271D24 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02733A8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0273E0C (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C0274F88 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0276174 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C027BFC4 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C027C4D4 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C027F13C (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     TxfFindCachedHandleInTree @ 0x1C0260CF4 (TxfFindCachedHandleInTree.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C02615E0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C02618F0 (TxfOpenNamedAttribute.c)
 */

__int64 __fastcall TxfOpenFileCheckId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int16 *a5,
        int a6,
        char a7,
        _BYTE *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  int v11; // r10d
  NTSTATUS v12; // edi
  int v13; // r15d
  unsigned __int16 v14; // si
  const void *v15; // r14
  __int128 *CachedHandleInTree; // rbx
  BOOLEAN v17; // al
  __int64 v18; // rsi
  NTSTATUS v19; // eax
  NTSTATUS v20; // ebx
  BOOLEAN v22[4]; // [rsp+50h] [rbp-D8h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-D4h]
  int v24[2]; // [rsp+58h] [rbp-D0h]
  __int64 v25; // [rsp+60h] [rbp-C8h] BYREF
  __int64 *v26; // [rsp+68h] [rbp-C0h]
  __int64 v27; // [rsp+70h] [rbp-B8h]
  __int128 *v28; // [rsp+78h] [rbp-B0h]
  _QWORD v29[2]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD *v30; // [rsp+90h] [rbp-98h]
  _QWORD *v31; // [rsp+98h] [rbp-90h]
  __int128 v32; // [rsp+A0h] [rbp-88h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-78h] BYREF
  _OWORD Buffer[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-48h]

  v26 = a4;
  v27 = a3;
  v11 = a1;
  *(_QWORD *)v24 = a1;
  v29[1] = a2;
  v30 = a9;
  v31 = a10;
  memset(Buffer, 0, sizeof(Buffer));
  v35 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v22[0] = 0;
  v12 = 0;
  Status = 0;
  v29[0] = 0LL;
  v25 = 0LL;
  if ( a8 )
    *a8 = 0;
  v13 = 8;
  if ( (a6 & 1) == 0 )
    v13 = a6;
  if ( a5 && (v14 = *a5) != 0 )
  {
    v15 = (const void *)(a3 + a5[1]);
  }
  else
  {
    v15 = 0LL;
    v14 = 0;
  }
  *a9 = 0LL;
  if ( a10 )
    *a10 = 0LL;
  if ( (v13 & 6) != 0 )
  {
    CachedHandleInTree = (__int128 *)TxfFindCachedHandleInTree(
                                       (__int64)a10,
                                       (_QWORD *)a2,
                                       a4,
                                       (__int64)v15,
                                       v14,
                                       Buffer,
                                       v22);
    v28 = CachedHandleInTree;
    v17 = v22[0];
    v11 = v24[0];
  }
  else
  {
    v17 = 1;
    v22[0] = 1;
    CachedHandleInTree = &v32;
    v28 = &v32;
  }
  if ( !v17 )
  {
LABEL_39:
    if ( v12 < 0 )
      return (unsigned int)v12;
    goto LABEL_40;
  }
  *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
  if ( v14 )
  {
    if ( CachedHandleInTree != &v32 )
      memmove((char *)CachedHandleInTree + 28, v15, 2LL * v14);
    v12 = TxfOpenFileCheckId(v24[0], a2, v27, (_DWORD)v26, 0LL, 2, a7, 0LL, (__int64)v29, (__int64)&v25);
    Status = v12;
    if ( v12 >= 0 )
    {
      v18 = *(_QWORD *)v24;
      v19 = TxfOpenNamedAttribute(v24[0], (__int64)CachedHandleInTree + 8, (PVOID *)CachedHandleInTree + 2);
      v12 = v19;
      Status = v19;
      if ( v19 < 0 )
      {
        if ( a8 )
        {
          if ( v19 != -1073741766 && v19 != -1073741772 )
          {
            v20 = Status;
            if ( NtfsStatusDebugFlags
              && (unsigned int)Status < 0xFFFFFFED
              && Status != -1073741802
              && (unsigned int)(Status + 2147483643) > 1
              && Status != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(v18, (unsigned int)Status, 2557032LL);
            }
            ExRaiseStatus(v20);
          }
          RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), Buffer);
          CachedHandleInTree = &v32;
          v28 = &v32;
          v32 = 0LL;
          v33 = 0LL;
          if ( (v13 & 3) == 2 )
          {
            *a8 = 1;
            *((_QWORD *)&v32 + 1) = v29[0];
            *(_QWORD *)&v33 = v25;
            v12 = 0;
            Status = 0;
          }
          else
          {
            v12 = TxfOpenFileCheckId(v18, a2, v27, (_DWORD)v26, 0LL, v13, 0, 0LL, (__int64)&v32 + 8, (__int64)&v33);
            Status = v12;
            if ( v12 >= 0 )
              *a8 = 1;
          }
        }
      }
    }
  }
  else
  {
    v12 = TxfOpenFileCheckIdNoncached(v11, a7, (__int64)CachedHandleInTree + 8, (PVOID *)CachedHandleInTree + 2);
    Status = v12;
    if ( v12 >= 0 )
      *((_WORD *)CachedHandleInTree + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)CachedHandleInTree + 2)
                                                                               + 24LL)
                                                                   + 168LL)
                                                       + 176LL) & 0x10000000) != 0;
  }
  if ( v12 < 0 )
  {
    if ( CachedHandleInTree != &v32 )
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), Buffer);
    goto LABEL_39;
  }
LABEL_40:
  *v30 = *((_QWORD *)CachedHandleInTree + 1);
  if ( v31 )
    *v31 = *((_QWORD *)CachedHandleInTree + 2);
  return (unsigned int)v12;
}
