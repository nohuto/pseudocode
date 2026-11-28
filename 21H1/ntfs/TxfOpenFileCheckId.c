/*
 * XREFs of TxfOpenFileCheckId @ 0x1C0262A54
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C0262A54 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0262EF0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C02634BC (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C026382C (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0269648 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0269EFC (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C026D1E8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C026F7B8 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C027098C (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C02711E4 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0271A58 (TxfRedoCreateNewFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C027225C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0272398 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C02734FC (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0274B80 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02755E4 (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C0276760 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C027794C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C027B13C (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027C9B0 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C027D79C (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C027DCAC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027E154 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C0280914 (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     TxfFindCachedHandleInTree @ 0x1C0262604 (TxfFindCachedHandleInTree.c)
 *     TxfOpenFileCheckId @ 0x1C0262A54 (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0262EF0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0263200 (TxfOpenNamedAttribute.c)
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
  int v10; // r11d
  int v12; // r10d
  NTSTATUS v13; // edi
  int v14; // r15d
  unsigned __int16 v15; // si
  const void *v16; // r14
  __int128 *CachedHandleInTree; // rbx
  BOOLEAN v18; // al
  int v19; // r9d
  __int64 v20; // rsi
  NTSTATUS v21; // eax
  NTSTATUS v22; // ebx
  BOOLEAN v24[4]; // [rsp+50h] [rbp-D8h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-D4h]
  int v26[2]; // [rsp+58h] [rbp-D0h]
  int v27[2]; // [rsp+60h] [rbp-C8h] BYREF
  int v28[2]; // [rsp+68h] [rbp-C0h]
  __int64 v29; // [rsp+70h] [rbp-B8h]
  __int128 *v30; // [rsp+78h] [rbp-B0h]
  _QWORD v31[2]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD *v32; // [rsp+90h] [rbp-98h]
  _QWORD *v33; // [rsp+98h] [rbp-90h]
  __int128 v34; // [rsp+A0h] [rbp-88h] BYREF
  __int128 v35; // [rsp+B0h] [rbp-78h] BYREF
  _OWORD Buffer[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-48h]

  v10 = (int)a4;
  *(_QWORD *)v28 = a4;
  v29 = a3;
  v12 = a1;
  *(_QWORD *)v26 = a1;
  v31[1] = a2;
  v32 = a9;
  v33 = a10;
  memset(Buffer, 0, sizeof(Buffer));
  v37 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v24[0] = 0;
  v13 = 0;
  Status = 0;
  v31[0] = 0LL;
  *(_QWORD *)v27 = 0LL;
  if ( a8 )
    *a8 = 0;
  v14 = 8;
  if ( (a6 & 1) == 0 )
    v14 = a6;
  if ( a5 && (v15 = *a5) != 0 )
  {
    v16 = (const void *)(a3 + a5[1]);
  }
  else
  {
    v16 = 0LL;
    v15 = 0;
  }
  *a9 = 0LL;
  if ( a10 )
    *a10 = 0LL;
  if ( (v14 & 6) != 0 )
  {
    CachedHandleInTree = (__int128 *)TxfFindCachedHandleInTree(
                                       (__int64)a10,
                                       (_QWORD *)a2,
                                       a4,
                                       (__int64)v16,
                                       v15,
                                       Buffer,
                                       v24);
    v30 = CachedHandleInTree;
    v18 = v24[0];
    v12 = v26[0];
    LODWORD(a3) = v29;
    v10 = v28[0];
  }
  else
  {
    v18 = 1;
    v24[0] = 1;
    CachedHandleInTree = &v34;
    v30 = &v34;
  }
  if ( !v18 )
  {
LABEL_39:
    if ( v13 < 0 )
      return (unsigned int)v13;
    goto LABEL_40;
  }
  *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
  if ( v15 )
  {
    if ( CachedHandleInTree != &v34 )
      memmove((char *)CachedHandleInTree + 28, v16, 2LL * v15);
    v13 = TxfOpenFileCheckId(v26[0], a2, v29, v28[0], 0LL, 2, a7, 0LL, (__int64)v31, (__int64)v27);
    Status = v13;
    if ( v13 >= 0 )
    {
      v19 = v15;
      v20 = *(_QWORD *)v26;
      v21 = TxfOpenNamedAttribute(
              v26[0],
              v27[0],
              (int)v16,
              v19,
              (__int64)CachedHandleInTree + 8,
              (PVOID *)CachedHandleInTree + 2);
      v13 = v21;
      Status = v21;
      if ( v21 < 0 )
      {
        if ( a8 )
        {
          if ( v21 != -1073741766 && v21 != -1073741772 )
          {
            v22 = Status;
            if ( NtfsStatusDebugFlags
              && (unsigned int)Status < 0xFFFFFFED
              && Status != -1073741802
              && (unsigned int)(Status + 2147483643) > 1
              && Status != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(v20, (unsigned int)Status, 2557032LL);
            }
            ExRaiseStatus(v22);
          }
          RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), Buffer);
          CachedHandleInTree = &v34;
          v30 = &v34;
          v34 = 0LL;
          v35 = 0LL;
          if ( (v14 & 3) == 2 )
          {
            *a8 = 1;
            *((_QWORD *)&v34 + 1) = v31[0];
            *(_QWORD *)&v35 = *(_QWORD *)v27;
            v13 = 0;
            Status = 0;
          }
          else
          {
            v13 = TxfOpenFileCheckId(v20, a2, v29, v28[0], 0LL, v14, 0, 0LL, (__int64)&v34 + 8, (__int64)&v35);
            Status = v13;
            if ( v13 >= 0 )
              *a8 = 1;
          }
        }
      }
    }
  }
  else
  {
    v13 = TxfOpenFileCheckIdNoncached(
            v12,
            a2,
            a3,
            v10,
            a7,
            (__int64)CachedHandleInTree + 8,
            (PVOID *)CachedHandleInTree + 2);
    Status = v13;
    if ( v13 >= 0 )
      *((_WORD *)CachedHandleInTree + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)CachedHandleInTree + 2)
                                                                               + 24LL)
                                                                   + 168LL)
                                                       + 176LL) & 0x10000000) != 0;
  }
  if ( v13 < 0 )
  {
    if ( CachedHandleInTree != &v34 )
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), Buffer);
    goto LABEL_39;
  }
LABEL_40:
  *v32 = *((_QWORD *)CachedHandleInTree + 1);
  if ( v33 )
    *v33 = *((_QWORD *)CachedHandleInTree + 2);
  return (unsigned int)v13;
}
