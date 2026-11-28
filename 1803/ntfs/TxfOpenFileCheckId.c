/*
 * XREFs of TxfOpenFileCheckId @ 0x1C0202F40
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C02033DC (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C0203994 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C0203D00 (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C020943C (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0209C94 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C020CD94 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C020F05C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C0210144 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C021083C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C02110E8 (TxfRedoCreateNewFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0211880 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02128FC (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0214038 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0214A4C (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C0215BBC (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0216CE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C021C544 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C021C9DC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C021F690 (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfFindCachedHandleInTree @ 0x1C0202B0C (TxfFindCachedHandleInTree.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C02033DC (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C02036D8 (TxfOpenNamedAttribute.c)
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
  NTSTATUS v10; // ebx
  int v11; // ecx
  unsigned __int16 v12; // si
  void *v13; // rax
  _QWORD *CachedHandleInTree; // rdi
  NTSTATUS v15; // eax
  _BYTE *v16; // rsi
  int v17; // ebx
  BOOLEAN v19[4]; // [rsp+50h] [rbp-D8h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-D4h]
  int v21[2]; // [rsp+58h] [rbp-D0h]
  int v22[2]; // [rsp+60h] [rbp-C8h]
  int v23[2]; // [rsp+68h] [rbp-C0h]
  int v24[2]; // [rsp+70h] [rbp-B8h]
  int v25; // [rsp+78h] [rbp-B0h]
  void *Src; // [rsp+80h] [rbp-A8h]
  int v27[2]; // [rsp+88h] [rbp-A0h] BYREF
  _QWORD *v28; // [rsp+90h] [rbp-98h]
  __int64 v29; // [rsp+98h] [rbp-90h] BYREF
  _QWORD *v30; // [rsp+A0h] [rbp-88h]
  _QWORD *v31; // [rsp+A8h] [rbp-80h]
  _BYTE *v32; // [rsp+B0h] [rbp-78h]
  __int64 v33; // [rsp+B8h] [rbp-70h]
  _QWORD v34[4]; // [rsp+C0h] [rbp-68h] BYREF
  _QWORD Buffer[5]; // [rsp+E0h] [rbp-48h] BYREF

  *(_QWORD *)v23 = a4;
  *(_QWORD *)v24 = a3;
  *(_QWORD *)v22 = a2;
  *(_QWORD *)v21 = a1;
  v33 = a2;
  v32 = a8;
  v30 = a9;
  v31 = a10;
  memset(Buffer, 0, sizeof(Buffer));
  v10 = 0;
  Status = 0;
  v29 = 0LL;
  *(_QWORD *)v27 = 0LL;
  if ( a8 )
    *a8 = 0;
  v11 = 8;
  if ( (a6 & 1) == 0 )
    v11 = a6;
  v25 = v11;
  if ( a5 && (v12 = *a5) != 0 )
  {
    v13 = (void *)(*(_QWORD *)v24 + a5[1]);
  }
  else
  {
    v13 = 0LL;
    v12 = 0;
  }
  Src = v13;
  *v30 = 0LL;
  if ( v31 )
    *v31 = 0LL;
  if ( (v11 & 6) != 0 )
  {
    CachedHandleInTree = TxfFindCachedHandleInTree(
                           (__int64)Buffer,
                           *(_QWORD **)v22,
                           *(__int64 **)v23,
                           (__int64)v13,
                           v12,
                           Buffer,
                           v19);
    v28 = CachedHandleInTree;
  }
  else
  {
    v19[0] = 1;
    CachedHandleInTree = v34;
    v28 = v34;
    memset(v34, 0, sizeof(v34));
  }
  if ( !v19[0] )
  {
LABEL_35:
    if ( v10 < 0 )
      return (unsigned int)v10;
    goto LABEL_36;
  }
  *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
  if ( v12 )
  {
    if ( CachedHandleInTree != v34 )
      memmove((char *)CachedHandleInTree + 28, Src, 2LL * v12);
    v10 = TxfOpenFileCheckId(v21[0], v22[0], v24[0], v23[0], 0LL, 2, a7, 0LL, (__int64)&v29, (__int64)v27);
    Status = v10;
    if ( v10 >= 0 )
    {
      v15 = TxfOpenNamedAttribute(
              v21[0],
              v27[0],
              (int)Src,
              v12,
              (__int64)(CachedHandleInTree + 1),
              (PVOID *)CachedHandleInTree + 2);
      v10 = v15;
      Status = v15;
      if ( v15 < 0 )
      {
        v16 = v32;
        if ( v32 )
        {
          if ( v15 != -1073741766 && v15 != -1073741772 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v21, (unsigned int)Status, 2557032LL);
            ExRaiseStatus(Status);
          }
          v17 = v22[0];
          RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(*(_QWORD *)v22 + 216LL), Buffer);
          CachedHandleInTree = v34;
          v28 = v34;
          memset(v34, 0, sizeof(v34));
          if ( (v25 & 3) == 2 )
          {
            *v16 = 1;
            v34[1] = v29;
            v34[2] = *(_QWORD *)v27;
            v10 = 0;
            Status = 0;
          }
          else
          {
            v10 = TxfOpenFileCheckId(v21[0], v17, v24[0], v23[0], 0LL, v25, 0, 0LL, (__int64)&v34[1], (__int64)&v34[2]);
            Status = v10;
            if ( v10 >= 0 )
              *v16 = 1;
          }
        }
      }
    }
  }
  else
  {
    v10 = TxfOpenFileCheckIdNoncached(
            v21[0],
            v22[0],
            v24[0],
            v23[0],
            a7,
            (__int64)(CachedHandleInTree + 1),
            (PVOID *)CachedHandleInTree + 2);
    Status = v10;
    if ( v10 >= 0 )
      *((_WORD *)CachedHandleInTree + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(CachedHandleInTree[2] + 24LL) + 168LL)
                                                       + 160LL) & 0x10000000) != 0;
  }
  if ( v10 < 0 )
  {
    if ( CachedHandleInTree != v34 )
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(*(_QWORD *)v22 + 216LL), Buffer);
    goto LABEL_35;
  }
LABEL_36:
  *v30 = CachedHandleInTree[1];
  if ( v31 )
    *v31 = CachedHandleInTree[2];
  return (unsigned int)v10;
}
