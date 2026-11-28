/*
 * XREFs of TxfOpenFileCheckId @ 0x1C022B93C
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C022BDCC (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C022C3B4 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C022C740 (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02323AC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0232C3C (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0238770 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C0239904 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C023A020 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C023A928 (TxfRedoCreateNewFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C023B114 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C023C230 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C023D98C (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C023E3EC (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C023F5A4 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0240788 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0243DFC (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C02454A4 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C0246270 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0246738 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C02494FC (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfFindCachedHandleInTree @ 0x1C022B4E4 (TxfFindCachedHandleInTree.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C022BDCC (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C022C0D4 (TxfOpenNamedAttribute.c)
 */

__int64 __fastcall TxfOpenFileCheckId(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int16 *a5,
        int a6,
        char a7,
        _BYTE *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  NTSTATUS v10; // ebx
  int v11; // r13d
  unsigned __int16 v12; // si
  const void *v13; // r14
  _QWORD *CachedHandleInTree; // rdi
  BOOLEAN v15; // r12
  _QWORD *v16; // r12
  __int64 v17; // rsi
  NTSTATUS v18; // eax
  BOOLEAN v20[4]; // [rsp+50h] [rbp-E8h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-E4h]
  __int64 *v22; // [rsp+58h] [rbp-E0h]
  __int64 v23; // [rsp+60h] [rbp-D8h]
  __int64 v24; // [rsp+68h] [rbp-D0h] BYREF
  _QWORD *v25; // [rsp+70h] [rbp-C8h]
  int v26[2]; // [rsp+78h] [rbp-C0h]
  _QWORD *v27; // [rsp+80h] [rbp-B8h]
  __int64 v28; // [rsp+88h] [rbp-B0h] BYREF
  _QWORD *v29; // [rsp+90h] [rbp-A8h]
  _QWORD *v30; // [rsp+98h] [rbp-A0h]
  _QWORD *v31; // [rsp+A0h] [rbp-98h]
  _QWORD v32[4]; // [rsp+A8h] [rbp-90h] BYREF
  _QWORD Buffer[5]; // [rsp+C8h] [rbp-70h] BYREF

  v22 = a4;
  v23 = a3;
  v25 = a2;
  *(_QWORD *)v26 = a1;
  v30 = a2;
  v29 = a9;
  v31 = a10;
  memset(Buffer, 0, sizeof(Buffer));
  v10 = 0;
  Status = 0;
  v28 = 0LL;
  v24 = 0LL;
  if ( a8 )
    *a8 = 0;
  v11 = 8;
  if ( (a6 & 1) == 0 )
    v11 = a6;
  if ( a5 && (v12 = *a5) != 0 )
  {
    v13 = (const void *)(v23 + a5[1]);
  }
  else
  {
    v13 = 0LL;
    v12 = 0;
  }
  *v29 = 0LL;
  if ( a10 )
    *a10 = 0LL;
  if ( (v11 & 6) != 0 )
  {
    CachedHandleInTree = TxfFindCachedHandleInTree(0LL, v25, v22, (__int64)v13, v12, Buffer, v20);
    v27 = CachedHandleInTree;
    v15 = v20[0];
  }
  else
  {
    v15 = 1;
    v20[0] = 1;
    CachedHandleInTree = v32;
    v27 = v32;
    memset(v32, 0, sizeof(v32));
  }
  if ( !v15 )
  {
LABEL_35:
    if ( v10 < 0 )
      return (unsigned int)v10;
    goto LABEL_36;
  }
  *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
  if ( v12 )
  {
    if ( CachedHandleInTree != v32 )
      memmove((char *)CachedHandleInTree + 28, v13, 2LL * v12);
    v16 = v25;
    v10 = TxfOpenFileCheckId(v26[0], (_DWORD)v25, v23, (_DWORD)v22, 0LL, 2, a7, 0LL, (__int64)&v28, (__int64)&v24);
    Status = v10;
    if ( v10 >= 0 )
    {
      v17 = *(_QWORD *)v26;
      v18 = TxfOpenNamedAttribute(v26[0], (__int64)(CachedHandleInTree + 1), (PVOID *)CachedHandleInTree + 2);
      v10 = v18;
      Status = v18;
      if ( v18 < 0 )
      {
        if ( a8 )
        {
          if ( v18 != -1073741766 && v18 != -1073741772 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v17, (unsigned int)Status, 2557032LL);
            ExRaiseStatus(Status);
          }
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)v16[27], Buffer);
          CachedHandleInTree = v32;
          v27 = v32;
          memset(v32, 0, sizeof(v32));
          if ( (v11 & 3) == 2 )
          {
            *a8 = 1;
            v32[1] = v28;
            v32[2] = v24;
            v10 = 0;
            Status = 0;
          }
          else
          {
            v10 = TxfOpenFileCheckId(
                    v17,
                    (_DWORD)v16,
                    v23,
                    (_DWORD)v22,
                    0LL,
                    v11,
                    0,
                    0LL,
                    (__int64)&v32[1],
                    (__int64)&v32[2]);
            Status = v10;
            if ( v10 >= 0 )
              *a8 = 1;
          }
        }
      }
    }
  }
  else
  {
    v16 = v25;
    v10 = TxfOpenFileCheckIdNoncached(v26[0], a7, (__int64)(CachedHandleInTree + 1), (PVOID *)CachedHandleInTree + 2);
    Status = v10;
    if ( v10 >= 0 )
      *((_WORD *)CachedHandleInTree + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(CachedHandleInTree[2] + 24LL) + 168LL)
                                                       + 176LL) & 0x10000000) != 0;
  }
  if ( v10 < 0 )
  {
    if ( CachedHandleInTree != v32 )
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)v16[27], Buffer);
    goto LABEL_35;
  }
LABEL_36:
  *v29 = CachedHandleInTree[1];
  if ( v31 )
    *v31 = CachedHandleInTree[2];
  return (unsigned int)v10;
}
