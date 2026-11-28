/*
 * XREFs of TxfRedoUndoFileRename @ 0x1C0249CF8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C02433C4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C024D33C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 * Callees:
 *     TxfRaiseOnTempTransLock @ 0x1C0007098 (TxfRaiseOnTempTransLock.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0058370 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0058594 (TxfDoTempTxLock.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     TxfOpenFileCheckId @ 0x1C0237124 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C023BFB0 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C023F970 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0243F70 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFileRename(
        __int64 a1,
        const CLFS_LSN *a2,
        char a3,
        __int64 a4,
        CLFS_LSN *a5,
        CLFS_LSN *a6,
        HANDLE *a7,
        HANDLE *a8)
{
  __int64 v12; // r13
  int v13; // ebx
  __int64 v14; // r15
  NTSTATUS v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  NTSTATUS v21; // r12d
  NTSTATUS v22; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  CLFS_LSN v28; // rax
  HANDLE *v29; // r15
  char v30; // dl
  __int64 v31; // r8
  char *v32; // rdx
  char v33; // r12
  __int64 v34; // r8
  char v35; // r15
  char *v36; // rdx
  char v37; // al
  __int64 v38; // rbx
  unsigned int v39; // ecx
  ULONGLONG ullOffset; // rax
  int v41; // [rsp+28h] [rbp-190h]
  char v42; // [rsp+60h] [rbp-158h]
  char v43; // [rsp+61h] [rbp-157h] BYREF
  char v44; // [rsp+62h] [rbp-156h]
  char v45; // [rsp+63h] [rbp-155h]
  NTSTATUS Status; // [rsp+64h] [rbp-154h]
  char v47; // [rsp+68h] [rbp-150h]
  char v48; // [rsp+69h] [rbp-14Fh]
  CLFS_LSN v49; // [rsp+70h] [rbp-148h] BYREF
  char v50; // [rsp+78h] [rbp-140h]
  _QWORD *v51; // [rsp+80h] [rbp-138h] BYREF
  _QWORD *v52; // [rsp+88h] [rbp-130h] BYREF
  __int64 v53; // [rsp+90h] [rbp-128h] BYREF
  __int64 v54; // [rsp+98h] [rbp-120h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-118h]
  CLFS_LSN *v56; // [rsp+A8h] [rbp-110h]
  void *v57; // [rsp+B0h] [rbp-108h] BYREF
  void *v58; // [rsp+B8h] [rbp-100h] BYREF
  CLFS_LSN *v59; // [rsp+C0h] [rbp-F8h]
  HANDLE *v60; // [rsp+C8h] [rbp-F0h]
  HANDLE *v61; // [rsp+D0h] [rbp-E8h]
  __int64 v62; // [rsp+D8h] [rbp-E0h]
  _OWORD v63[5]; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v64; // [rsp+130h] [rbp-88h] BYREF
  __int64 v65; // [rsp+140h] [rbp-78h]
  int v66; // [rsp+148h] [rbp-70h]
  __int64 v67; // [rsp+150h] [rbp-68h]
  int v68; // [rsp+158h] [rbp-60h]
  __int64 v69; // [rsp+160h] [rbp-58h]
  unsigned int v70; // [rsp+168h] [rbp-50h]

  v44 = a3;
  v62 = a1;
  v59 = a6;
  v61 = a7;
  v60 = a8;
  v12 = 0LL;
  v13 = 0;
  v58 = 0LL;
  v57 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v52 = 0LL;
  v51 = 0LL;
  v47 = 8;
  v48 = 8;
  v43 = 0;
  v45 = 0;
  v14 = 0LL;
  v49.ullOffset = 0LL;
  if ( a3 || (v42 = 0, a6) )
    v42 = 1;
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (__int64)a2, a4, a4 + 168, 0LL, a4 + 184, 1);
    NtfsCleanupIrpContext(a1, 0);
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (__int64)a2, a4, a4 + 80, 0LL, a4 + 96, 0);
    return;
  }
  if ( a6 )
    a5 = a6;
  v56 = a5;
  TxfOpenFileCheckId(a1, (__int64)a2, a4, a4 + 80, 0LL, 2, 0, 0LL, &v57, &v54);
  TxfOpenFileCheckId(a1, (__int64)a2, a4, a4 + 168, 0LL, 2, 0, 0LL, &v58, &v53);
  if ( v53 )
    v55 = *(_QWORD *)(v53 + 24);
  else
    v55 = 0LL;
  if ( v54 )
  {
    v12 = *(_QWORD *)(v54 + 24);
    v15 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v57,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 98)),
            *(_WORD *)(a4 + 96),
            v41,
            a7,
            (PVOID *)&v51);
    v13 = v15;
    Status = v15;
    if ( v15 < 0 && v15 != -1073741772 && v15 != -1073741766 && v15 != -1072103368 )
    {
      if ( v15 == -1073741801
        || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v18 = (unsigned int)(v13 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3238461LL);
      ExRaiseStatus(Status);
    }
    if ( v51 )
      v14 = v51[3];
  }
  v21 = v13;
  if ( v53 )
  {
    v22 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v58,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 186)),
            *(_WORD *)(a4 + 184),
            v41,
            v60,
            (PVOID *)&v52);
    v13 = v22;
    Status = v22;
    if ( v22 < 0 && v22 != -1073741772 && v22 != -1073741766 && v22 != -1072103368 )
    {
      if ( v22 == -1073741801
        || (v23 = (unsigned int)(v22 + 1073741697), (unsigned int)v23 <= 0x22)
        && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v25 = (unsigned int)(v13 + 1073741667), (unsigned int)v25 <= 0x23)
             && (v26 = 0x800000041LL, _bittest64(&v26, v25))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3238498LL);
      ExRaiseStatus(Status);
    }
    if ( v52 )
      v28 = (CLFS_LSN)v52[3];
    else
      v28.ullOffset = 0LL;
    v49 = v28;
  }
  Status = v21;
  if ( v51 && (Status = v21, v52) )
  {
    if ( *(_QWORD *)(v51[4] + 72LL) == *(_QWORD *)(v52[4] + 72LL) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v29 = v61;
      ZwClose(*v61);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *v29 = 0LL;
      v51 = 0LL;
      v14 = 0LL;
      v21 = -1073741772;
    }
  }
  else
  {
    v21 = Status;
  }
  v30 = v42;
  if ( v55 && v12 )
  {
    if ( v42 )
    {
      if ( v14 || !v49.ullOffset )
        goto LABEL_85;
    }
    else if ( !v14 || v49.ullOffset )
    {
      goto LABEL_85;
    }
    v45 = 1;
    if ( v55 == v12
      && (v14 && *(_DWORD *)(v14 + 240) == 128 || v49.ullOffset && *(_DWORD *)(v49.ullOffset + 240) == 128) )
    {
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 1);
    }
    else
    {
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 96), 1);
    }
    v43 = 1;
    v30 = v42;
  }
LABEL_85:
  if ( v54 )
  {
    if ( v49.ullOffset && (*(_DWORD *)(*(_QWORD *)(v49.ullOffset + 168) + 4LL) & 0x40000) != 0 )
      v31 = (__int64)v52;
    else
      v31 = 0LL;
    if ( v30 )
      v32 = (char *)TxfData + 160;
    else
      v32 = (char *)TxfData + 192;
    v33 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v32,
            v21,
            v54,
            v31,
            (__int64)v51,
            (_QWORD *)(a4 + 8),
            v56,
            v44,
            v59 != 0LL,
            &v43);
    v50 = v33;
    if ( !v45 )
    {
      if ( v14 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 168), 0);
      if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 168), 0);
    }
  }
  else
  {
    v33 = v47;
  }
  if ( v53 )
  {
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) & 0x40000) != 0 )
      v34 = (__int64)v51;
    else
      v34 = 0LL;
    v35 = v42;
    if ( v42 )
      v36 = (char *)TxfData + 192;
    else
      v36 = (char *)TxfData + 160;
    v37 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v36,
            v13,
            v53,
            v34,
            (__int64)v52,
            (_QWORD *)(a4 + 8),
            v56,
            v44,
            v59 != 0LL,
            &v43);
  }
  else
  {
    v35 = v42;
    v37 = v48;
  }
  if ( v37 != v33 || v33 == 2 || v44 && v33 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27378, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3238643LL);
    ExRaiseStatus(-1073741566);
  }
  if ( v33 == 8 )
    goto LABEL_136;
  v38 = v55;
  if ( !*(_QWORD *)(*(_QWORD *)(v55 + 168) + 320LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v55, (__int64)a2, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)(v12 + 168) + 320LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v12, (__int64)a2, 0LL);
  if ( v44 )
  {
    if ( !TxfAlreadyWroteClr(a1, a2, 4, 1) )
    {
      memset(v63, 0, sizeof(v63));
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v12 + 168));
      if ( v12 != v38 )
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v38 + 168));
      v63[0] = *(_OWORD *)a4;
      v63[1] = *(_OWORD *)(a4 + 16);
      v63[2] = *(_OWORD *)(a4 + 32);
      v63[3] = *(_OWORD *)(a4 + 48);
      v63[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v63[0]) = 65;
      v64.Buffer = v63;
      v64.ByteLength = 80;
      v65 = a4 + 168;
      v66 = 88;
      v67 = a4 + 80;
      v68 = 88;
      v69 = a4 + 256;
      v39 = *(_DWORD *)(a4 + 68);
      v70 = v39 - 256;
      if ( v39 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27491, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3238756LL);
        ExRaiseStatus(-1073741566);
      }
      v49 = TxfTransWriteLogArray(
              (__int64)a2,
              &v64,
              4u,
              ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
              a1,
              0,
              1,
              0,
              0LL);
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v38 + 168) + 320LL), (const CLFS_LSN *)&a2[42].ullOffset);
      if ( v12 != v38 )
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 320LL), (const CLFS_LSN *)&a2[43].ullOffset);
      goto LABEL_133;
    }
    ullOffset = a2[37].ullOffset;
  }
  else
  {
    ullOffset = v56->ullOffset;
  }
  v49.ullOffset = ullOffset;
LABEL_133:
  if ( v35 )
    TxfDoAddRemoveNameWork(
      a1,
      (__int64)a2,
      a4,
      (_WORD *)(a4 + 184),
      a4 + 96,
      v41,
      (__int64 *)&v49,
      v53,
      v54,
      (__int64)v52,
      0LL);
  else
    TxfDoAddRemoveNameWork(
      a1,
      (__int64)a2,
      a4,
      (_WORD *)(a4 + 96),
      a4 + 184,
      v41,
      (__int64 *)&v49,
      v54,
      v53,
      (__int64)v51,
      0LL);
LABEL_136:
  if ( v43 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
}
