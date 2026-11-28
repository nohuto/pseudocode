/*
 * XREFs of TxfUndoModifySecurityFile @ 0x1C0246738
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C0237BE8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C00581EC (TxfAlreadyWroteClr.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfLogModifySecurityRecord @ 0x1C014FD20 (TxfLogModifySecurityRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfDoModifySecurityWork @ 0x1C0235B28 (TxfDoModifySecurityWork.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C024194C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoModifySecurityFile(
        __int64 a1,
        CLFS_LSN *a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *a5,
        char a6)
{
  char v10; // r14
  int v11; // eax
  int v12; // ebx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  int v21; // ebx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rbx
  const CLFS_LSN *v28; // r13
  const CLFS_LSN *v29; // rcx
  CLFS_LSN *v30; // rbx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // [rsp+20h] [rbp-98h]
  __int64 ullOffset; // [rsp+70h] [rbp-48h] BYREF
  __int64 v36; // [rsp+78h] [rbp-40h] BYREF
  __int64 v37; // [rsp+80h] [rbp-38h] BYREF
  __int64 v38; // [rsp+88h] [rbp-30h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+18h] BYREF

  v36 = 0LL;
  v10 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
    TxfRaiseBoundsCheckFailure();
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    return;
  if ( (*(_BYTE *)(a3 + 112) & 2) == 0 )
  {
    v11 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v37, &v36);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( (a2[2].offset.idxRecord & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33016, "Status", v11);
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
        if ( NtfsStatusDebugFlags )
        {
          v18 = 3244281LL;
LABEL_24:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v18);
          return;
        }
      }
      return;
    }
    v36 = *(_QWORD *)(v36 + 24);
  }
  v19 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v38, &v39);
  v21 = v19;
  if ( v19 >= 0 )
  {
    v27 = v39;
    v28 = *(const CLFS_LSN **)(*(_QWORD *)(v39 + 24) + 168LL);
    if ( a6 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, *(_DWORD *)(a3 + 4), 1) )
        TxfLogModifySecurityRecord(a1, (__int64)a2, 65, (__int64)v28, 0LL, *(_DWORD *)(a3 + 140), 0, 0LL, 0LL, 0LL, a3);
      ullOffset = a2[37].ullOffset;
      goto LABEL_56;
    }
    v29 = v28 + 30;
    v30 = a5;
    if ( a5 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn((__int64)v29, v20, v28 + 30, a4, a5) )
      {
        v31 = v30->ullOffset;
LABEL_49:
        ullOffset = v31;
        v27 = v39;
LABEL_56:
        v10 = 1;
LABEL_57:
        if ( v10 )
        {
          TxfDoModifySecurityWork(a1, v27, a3, 0, v36);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            (__int64)v28,
            v32,
            v33,
            v34,
            0,
            (v28->offset.cidContainer & 0x100000) == 0,
            &ullOffset,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
        return;
      }
    }
    else if ( ClfsLsnLess(v29, a4) )
    {
      v31 = a4->ullOffset;
      goto LABEL_49;
    }
    v27 = v39;
    goto LABEL_57;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33064, "Status", v19);
    if ( v21 == -1073741801
      || (v22 = (unsigned int)(v21 + 1073741697), (unsigned int)v22 <= 0x22)
      && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v21 == -1072037845
           || v21 == -1073741202
           || v21 == -1073741435
           || v21 == -1073741496
           || (v24 = (unsigned int)(v21 + 1073741667), (unsigned int)v24 <= 0x23)
           && (v25 = 0x800000041LL, _bittest64(&v25, v24))
           || (unsigned int)(v21 + 1073741811) <= 0x15 && (v26 = 2097219, _bittest(&v26, v21 + 1073741811))
           || v21 == -2147483626
           || v21 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
    {
      v18 = 3244329LL;
      goto LABEL_24;
    }
  }
}
