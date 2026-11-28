/*
 * XREFs of TxfUndoModifySecurityFile @ 0x1C027C4D4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C026D470 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C02773E0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277EF4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C005CB98 (TxfAlreadyWroteClr.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfLogModifySecurityRecord @ 0x1C0165514 (TxfLogModifySecurityRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025B908 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfDoModifySecurityWork @ 0x1C026B4D8 (TxfDoModifySecurityWork.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0277394 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

char __fastcall TxfUndoModifySecurityFile(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *a5,
        char a6)
{
  _UNKNOWN **ullOffset; // rax
  char v11; // r14
  int v12; // ebx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // ebx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rbx
  const CLFS_LSN *v27; // r13
  const CLFS_LSN *v28; // rcx
  CLFS_LSN *v29; // rbx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v33; // [rsp+20h] [rbp-A8h]
  _UNKNOWN **v34; // [rsp+70h] [rbp-58h] BYREF
  __int64 v35; // [rsp+78h] [rbp-50h] BYREF
  __int64 v36; // [rsp+80h] [rbp-48h]
  __int64 v37; // [rsp+88h] [rbp-40h] BYREF
  __int64 v38; // [rsp+90h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h] BYREF
  __int64 v40; // [rsp+E0h] [rbp+18h] BYREF

  ullOffset = &retaddr;
  v36 = 0LL;
  v34 = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  v40 = 0LL;
  v35 = 0LL;
  v11 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
    TxfRaiseBoundsCheckFailure();
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    return (char)ullOffset;
  if ( (*(_BYTE *)(a3 + 112) & 2) == 0 )
  {
    LODWORD(ullOffset) = TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v37, &v35);
    v12 = (int)ullOffset;
    if ( (int)ullOffset < 0 )
    {
      if ( (a2[2].offset.idxRecord & 0x10) != 0 )
      {
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "txftrans.c",
          33015,
          "Status",
          (_DWORD)ullOffset);
        if ( v12 == -1073741801
          || (v13 = (unsigned int)(v12 + 1073741697), (unsigned int)v13 <= 0x22)
          && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v15 = (unsigned int)(v12 + 1073741667), (unsigned int)v15 <= 0x23)
               && (v16 = 0x800000041LL, _bittest64(&v16, v15))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        LOBYTE(ullOffset) = NtfsStatusDebugFlags;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 3244280LL;
LABEL_24:
          LOBYTE(ullOffset) = NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v18);
          return (char)ullOffset;
        }
      }
      return (char)ullOffset;
    }
    v36 = *(_QWORD *)(v35 + 24);
  }
  LODWORD(ullOffset) = TxfOpenFileCheckId(
                         a1,
                         (__int64)a2,
                         a3,
                         (__int64 *)(a3 + 80),
                         0LL,
                         2,
                         *(_BYTE *)(a3 + 74) & 8,
                         0LL,
                         &v38,
                         &v40);
  v20 = (int)ullOffset;
  if ( (int)ullOffset >= 0 )
  {
    v26 = v40;
    v27 = *(const CLFS_LSN **)(*(_QWORD *)(v40 + 24) + 168LL);
    if ( a6 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, *(_DWORD *)(a3 + 4), 1) )
        TxfLogModifySecurityRecord(a1, (LONGLONG)a2, 65, (__int64)v27, 0LL, *(_DWORD *)(a3 + 140), 0, 0LL, 0LL, 0LL, a3);
      ullOffset = (_UNKNOWN **)a2[37].ullOffset;
      v34 = ullOffset;
      goto LABEL_56;
    }
    v28 = v27 + 29;
    v29 = a5;
    if ( a5 )
    {
      LOBYTE(ullOffset) = TxfShouldProcessRedoCancelBasedOnLsn((__int64)v28, v19, v27 + 29, a4, a5);
      if ( (_BYTE)ullOffset )
      {
        ullOffset = (_UNKNOWN **)v29->ullOffset;
LABEL_49:
        v34 = ullOffset;
        v26 = v40;
LABEL_56:
        v11 = 1;
LABEL_57:
        if ( v11 )
        {
          TxfDoModifySecurityWork(a1, v26, a3, 0, v36);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            (__int64)v27,
            v30,
            v31,
            v33,
            0,
            (v27->offset.cidContainer & 0x100000) == 0,
            (__int64 *)&v34,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          LOBYTE(ullOffset) = (unsigned __int8)NtfsCheckpointCurrentTransaction(a1);
        }
        return (char)ullOffset;
      }
    }
    else
    {
      LOBYTE(ullOffset) = ClfsLsnLess(v28, a4);
      if ( (_BYTE)ullOffset )
      {
        ullOffset = (_UNKNOWN **)a4->ullOffset;
        goto LABEL_49;
      }
    }
    v26 = v40;
    goto LABEL_57;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(
      0x82u,
      0,
      "%s:%d -- TxF corruption detected, %s == 0x%x",
      "txftrans.c",
      33063,
      "Status",
      (_DWORD)ullOffset);
    if ( v20 == -1073741801
      || (v21 = (unsigned int)(v20 + 1073741697), (unsigned int)v21 <= 0x22)
      && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v20 == -1072037845
           || v20 == -1073741202
           || v20 == -1073741435
           || v20 == -1073741496
           || (v23 = (unsigned int)(v20 + 1073741667), (unsigned int)v23 <= 0x23)
           && (v24 = 0x800000041LL, _bittest64(&v24, v23))
           || (unsigned int)(v20 + 1073741811) <= 0x15 && (v25 = 2097219, _bittest(&v25, v20 + 1073741811))
           || v20 == -2147483626
           || v20 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    LOBYTE(ullOffset) = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
    {
      v18 = 3244328LL;
      goto LABEL_24;
    }
  }
  return (char)ullOffset;
}
