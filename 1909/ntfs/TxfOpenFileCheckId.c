/*
 * XREFs of TxfOpenFileCheckId @ 0x1C02369B4
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0236E2C (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C0237420 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C02377AC (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C023D540 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023DE10 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0243938 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C0244AFC (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C0245244 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0245B60 (TxfRedoCreateNewFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C024636C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C024649C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02474B0 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0248C50 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02496C0 (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C024A88C (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C024BA88 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C024F18C (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0250850 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C025163C (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0251B0C (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C025490C (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfFindCachedHandleInTree @ 0x1C0236560 (TxfFindCachedHandleInTree.c)
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0236E2C (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0237134 (TxfOpenNamedAttribute.c)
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
  __int64 v11; // rcx
  NTSTATUS v12; // ebx
  int v13; // r15d
  unsigned __int16 v14; // si
  const void *v15; // r14
  _QWORD *CachedHandleInTree; // rdi
  BOOLEAN v17; // al
  __int64 v18; // rsi
  NTSTATUS v19; // eax
  BOOLEAN v21[4]; // [rsp+50h] [rbp-D8h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-D4h]
  __int64 *v23; // [rsp+58h] [rbp-D0h]
  __int64 v24; // [rsp+60h] [rbp-C8h]
  __int64 v25; // [rsp+68h] [rbp-C0h] BYREF
  int v26[2]; // [rsp+70h] [rbp-B8h]
  _QWORD *v27; // [rsp+78h] [rbp-B0h]
  __int64 v28; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD *v29; // [rsp+88h] [rbp-A0h]
  _QWORD *v30; // [rsp+90h] [rbp-98h]
  __int64 v31; // [rsp+98h] [rbp-90h]
  _QWORD v32[4]; // [rsp+A0h] [rbp-88h] BYREF
  _QWORD Buffer[5]; // [rsp+C0h] [rbp-68h] BYREF

  v23 = a4;
  v24 = a3;
  *(_QWORD *)v26 = a1;
  v31 = a2;
  v29 = a9;
  v30 = a10;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v32, 0, sizeof(v32));
  v12 = 0;
  Status = 0;
  v28 = 0LL;
  v25 = 0LL;
  if ( a8 )
    *a8 = 0;
  v13 = 8;
  if ( (a6 & 1) == 0 )
    v13 = a6;
  if ( a5 && (v14 = *a5) != 0 )
  {
    v15 = (const void *)(v24 + a5[1]);
  }
  else
  {
    v15 = 0LL;
    v14 = 0;
  }
  *v29 = 0LL;
  if ( v30 )
    *v30 = 0LL;
  if ( (v13 & 6) != 0 )
  {
    CachedHandleInTree = TxfFindCachedHandleInTree(v11, (_QWORD *)a2, v23, (__int64)v15, v14, Buffer, v21);
    v27 = CachedHandleInTree;
    v17 = v21[0];
  }
  else
  {
    v17 = 1;
    v21[0] = 1;
    CachedHandleInTree = v32;
    v27 = v32;
  }
  if ( !v17 )
  {
LABEL_35:
    if ( v12 < 0 )
      return (unsigned int)v12;
    goto LABEL_36;
  }
  *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
  if ( v14 )
  {
    if ( CachedHandleInTree != v32 )
      memmove((char *)CachedHandleInTree + 28, v15, 2LL * v14);
    v12 = TxfOpenFileCheckId(v26[0], a2, v24, (_DWORD)v23, 0LL, 2, a7, 0LL, (__int64)&v28, (__int64)&v25);
    Status = v12;
    if ( v12 >= 0 )
    {
      v18 = *(_QWORD *)v26;
      v19 = TxfOpenNamedAttribute(v26[0], (__int64)(CachedHandleInTree + 1), (PVOID *)CachedHandleInTree + 2);
      v12 = v19;
      Status = v19;
      if ( v19 < 0 )
      {
        if ( a8 )
        {
          if ( v19 != -1073741766 && v19 != -1073741772 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v18, (unsigned int)Status, 2557032LL);
            ExRaiseStatus(Status);
          }
          RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), Buffer);
          CachedHandleInTree = v32;
          v27 = v32;
          memset(v32, 0, sizeof(v32));
          if ( (v13 & 3) == 2 )
          {
            *a8 = 1;
            v32[1] = v28;
            v32[2] = v25;
            v12 = 0;
            Status = 0;
          }
          else
          {
            v12 = TxfOpenFileCheckId(v18, a2, v24, (_DWORD)v23, 0LL, v13, 0, 0LL, (__int64)&v32[1], (__int64)&v32[2]);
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
    v12 = TxfOpenFileCheckIdNoncached(v26[0], a7, (__int64)(CachedHandleInTree + 1), (PVOID *)CachedHandleInTree + 2);
    Status = v12;
    if ( v12 >= 0 )
      *((_WORD *)CachedHandleInTree + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(CachedHandleInTree[2] + 24LL) + 168LL)
                                                       + 176LL) & 0x10000000) != 0;
  }
  if ( v12 < 0 )
  {
    if ( CachedHandleInTree != v32 )
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), Buffer);
    goto LABEL_35;
  }
LABEL_36:
  *v29 = CachedHandleInTree[1];
  if ( v30 )
    *v30 = CachedHandleInTree[2];
  return (unsigned int)v12;
}
