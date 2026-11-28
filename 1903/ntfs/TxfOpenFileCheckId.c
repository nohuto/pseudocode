/*
 * XREFs of TxfOpenFileCheckId @ 0x1C0237124
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C0237124 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C023759C (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C0237B90 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C0237F1C (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C023DCA0 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C023E570 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C02418A8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0243F70 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C0245134 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0246198 (TxfRedoCreateNewFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C02469A4 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0246AD4 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0247AE8 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0249288 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0249CF8 (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C024AEC4 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C024C0C0 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C024F7C4 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C0250E88 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C0251C74 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0252144 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02525EC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C0254F44 (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfFindCachedHandleInTree @ 0x1C0236CD0 (TxfFindCachedHandleInTree.c)
 *     TxfOpenFileCheckId @ 0x1C0237124 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C023759C (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C02378A4 (TxfOpenNamedAttribute.c)
 */

__int64 __fastcall TxfOpenFileCheckId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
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
  int v18; // r9d
  __int64 v19; // rsi
  NTSTATUS v20; // eax
  BOOLEAN v22[4]; // [rsp+50h] [rbp-D8h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-D4h]
  int v24[2]; // [rsp+58h] [rbp-D0h]
  int v25[2]; // [rsp+60h] [rbp-C8h]
  int v26[2]; // [rsp+68h] [rbp-C0h] BYREF
  int v27[2]; // [rsp+70h] [rbp-B8h]
  _QWORD *v28; // [rsp+78h] [rbp-B0h]
  __int64 v29; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD *v30; // [rsp+88h] [rbp-A0h]
  _QWORD *v31; // [rsp+90h] [rbp-98h]
  __int64 v32; // [rsp+98h] [rbp-90h]
  _QWORD v33[4]; // [rsp+A0h] [rbp-88h] BYREF
  _QWORD Buffer[5]; // [rsp+C0h] [rbp-68h] BYREF

  *(_QWORD *)v24 = a4;
  *(_QWORD *)v25 = a3;
  *(_QWORD *)v27 = a1;
  v32 = a2;
  v30 = a9;
  v31 = a10;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v33, 0, sizeof(v33));
  v12 = 0;
  Status = 0;
  v29 = 0LL;
  *(_QWORD *)v26 = 0LL;
  if ( a8 )
    *a8 = 0;
  v13 = 8;
  if ( (a6 & 1) == 0 )
    v13 = a6;
  if ( a5 && (v14 = *a5) != 0 )
  {
    v15 = (const void *)(*(_QWORD *)v25 + a5[1]);
  }
  else
  {
    v15 = 0LL;
    v14 = 0;
  }
  *v30 = 0LL;
  if ( v31 )
    *v31 = 0LL;
  if ( (v13 & 6) != 0 )
  {
    CachedHandleInTree = TxfFindCachedHandleInTree(v11, (_QWORD *)a2, *(__int64 **)v24, (__int64)v15, v14, Buffer, v22);
    v28 = CachedHandleInTree;
    v17 = v22[0];
  }
  else
  {
    v17 = 1;
    v22[0] = 1;
    CachedHandleInTree = v33;
    v28 = v33;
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
    if ( CachedHandleInTree != v33 )
      memmove((char *)CachedHandleInTree + 28, v15, 2LL * v14);
    v12 = TxfOpenFileCheckId(v27[0], a2, v25[0], v24[0], 0LL, 2, a7, 0LL, (__int64)&v29, (__int64)v26);
    Status = v12;
    if ( v12 >= 0 )
    {
      v18 = v14;
      v19 = *(_QWORD *)v27;
      v20 = TxfOpenNamedAttribute(
              v27[0],
              v26[0],
              (int)v15,
              v18,
              (__int64)(CachedHandleInTree + 1),
              (PVOID *)CachedHandleInTree + 2);
      v12 = v20;
      Status = v20;
      if ( v20 < 0 )
      {
        if ( a8 )
        {
          if ( v20 != -1073741766 && v20 != -1073741772 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v19, (unsigned int)Status, 2557032LL);
            ExRaiseStatus(Status);
          }
          RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), Buffer);
          CachedHandleInTree = v33;
          v28 = v33;
          memset(v33, 0, sizeof(v33));
          if ( (v13 & 3) == 2 )
          {
            *a8 = 1;
            v33[1] = v29;
            v33[2] = *(_QWORD *)v26;
            v12 = 0;
            Status = 0;
          }
          else
          {
            v12 = TxfOpenFileCheckId(v19, a2, v25[0], v24[0], 0LL, v13, 0, 0LL, (__int64)&v33[1], (__int64)&v33[2]);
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
    v12 = TxfOpenFileCheckIdNoncached(
            v27[0],
            a2,
            v25[0],
            v24[0],
            a7,
            (__int64)(CachedHandleInTree + 1),
            (PVOID *)CachedHandleInTree + 2);
    Status = v12;
    if ( v12 >= 0 )
      *((_WORD *)CachedHandleInTree + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(CachedHandleInTree[2] + 24LL) + 168LL)
                                                       + 176LL) & 0x10000000) != 0;
  }
  if ( v12 < 0 )
  {
    if ( CachedHandleInTree != v33 )
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), Buffer);
    goto LABEL_35;
  }
LABEL_36:
  *v30 = CachedHandleInTree[1];
  if ( v31 )
    *v31 = CachedHandleInTree[2];
  return (unsigned int)v12;
}
