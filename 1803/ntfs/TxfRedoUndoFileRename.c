/*
 * XREFs of TxfRedoUndoFileRename @ 0x1C0214A4C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C020E55C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002428C (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     TxfAlreadyWroteClr @ 0x1C0053BF8 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0053E10 (TxfDoTempTxLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0207950 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C020AF7C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C020F05C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020F800 (TxfRebuildTxfStructuresForRecovery.c)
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
  _DWORD *v15; // r8
  NTSTATUS v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  NTSTATUS v22; // r12d
  NTSTATUS v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  CLFS_LSN v29; // rax
  HANDLE *v30; // r15
  char v31; // dl
  __int64 v32; // r8
  char *v33; // rdx
  char v34; // r12
  __int64 v35; // r8
  char v36; // r15
  char *v37; // rdx
  char v38; // al
  __int64 v39; // rbx
  unsigned int v40; // ecx
  ULONGLONG ullOffset; // rax
  int v42; // [rsp+28h] [rbp-190h]
  char v43; // [rsp+60h] [rbp-158h]
  char v44; // [rsp+61h] [rbp-157h] BYREF
  char v45; // [rsp+62h] [rbp-156h]
  char v46; // [rsp+63h] [rbp-155h]
  NTSTATUS Status; // [rsp+64h] [rbp-154h]
  char v48; // [rsp+68h] [rbp-150h]
  char v49; // [rsp+69h] [rbp-14Fh]
  CLFS_LSN v50; // [rsp+70h] [rbp-148h] BYREF
  char v51; // [rsp+78h] [rbp-140h]
  _QWORD *v52; // [rsp+80h] [rbp-138h] BYREF
  _QWORD *v53; // [rsp+88h] [rbp-130h] BYREF
  __int64 v54; // [rsp+90h] [rbp-128h] BYREF
  __int64 v55; // [rsp+98h] [rbp-120h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-118h]
  CLFS_LSN *v57; // [rsp+A8h] [rbp-110h]
  void *v58; // [rsp+B0h] [rbp-108h] BYREF
  void *v59; // [rsp+B8h] [rbp-100h] BYREF
  CLFS_LSN *v60; // [rsp+C0h] [rbp-F8h]
  HANDLE *v61; // [rsp+C8h] [rbp-F0h]
  HANDLE *v62; // [rsp+D0h] [rbp-E8h]
  __int64 v63; // [rsp+D8h] [rbp-E0h]
  _OWORD v64[5]; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v65; // [rsp+130h] [rbp-88h] BYREF
  __int64 v66; // [rsp+140h] [rbp-78h]
  int v67; // [rsp+148h] [rbp-70h]
  __int64 v68; // [rsp+150h] [rbp-68h]
  int v69; // [rsp+158h] [rbp-60h]
  __int64 v70; // [rsp+160h] [rbp-58h]
  unsigned int v71; // [rsp+168h] [rbp-50h]

  v45 = a3;
  v63 = a1;
  v60 = a6;
  v62 = a7;
  v61 = a8;
  v12 = 0LL;
  v13 = 0;
  v59 = 0LL;
  v58 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v48 = 8;
  v49 = 8;
  v44 = 0;
  v46 = 0;
  v14 = 0LL;
  v50.ullOffset = 0LL;
  if ( a3 || (v43 = 0, a6) )
    v43 = 1;
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (__int64)a2, a4, a4 + 168, 0LL, a4 + 184, 1);
    NtfsCleanupIrpContext(a1, 0, v15);
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (__int64)a2, a4, a4 + 80, 0LL, a4 + 96, 0);
    return;
  }
  if ( a6 )
    a5 = a6;
  v57 = a5;
  TxfOpenFileCheckId(a1, (__int64)a2, a4, a4 + 80, 0LL, 2, 0, 0LL, &v58, &v55);
  TxfOpenFileCheckId(a1, (__int64)a2, a4, a4 + 168, 0LL, 2, 0, 0LL, &v59, &v54);
  if ( v54 )
    v56 = *(_QWORD *)(v54 + 24);
  else
    v56 = 0LL;
  if ( v55 )
  {
    v12 = *(_QWORD *)(v55 + 24);
    v16 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v58,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 98)),
            *(_WORD *)(a4 + 96),
            v42,
            a7,
            (PVOID *)&v52);
    v13 = v16;
    Status = v16;
    if ( v16 < 0 && v16 != -1073741772 && v16 != -1073741766 && v16 != -1072103368 )
    {
      if ( v16 == -1073741801
        || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
        && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v19 = (unsigned int)(v13 + 1073741667), (unsigned int)v19 <= 0x23)
             && (v20 = 0x800000041LL, _bittest64(&v20, v19))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3238452LL);
      ExRaiseStatus(Status);
    }
    if ( v52 )
      v14 = v52[3];
  }
  v22 = v13;
  if ( v54 )
  {
    v23 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v59,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 186)),
            *(_WORD *)(a4 + 184),
            v42,
            v61,
            (PVOID *)&v53);
    v13 = v23;
    Status = v23;
    if ( v23 < 0 && v23 != -1073741772 && v23 != -1073741766 && v23 != -1072103368 )
    {
      if ( v23 == -1073741801
        || (v24 = (unsigned int)(v23 + 1073741697), (unsigned int)v24 <= 0x22)
        && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v26 = (unsigned int)(v13 + 1073741667), (unsigned int)v26 <= 0x23)
             && (v27 = 0x800000041LL, _bittest64(&v27, v26))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3238489LL);
      ExRaiseStatus(Status);
    }
    if ( v53 )
      v29 = (CLFS_LSN)v53[3];
    else
      v29.ullOffset = 0LL;
    v50 = v29;
  }
  Status = v22;
  if ( v52 && (Status = v22, v53) )
  {
    if ( *(_QWORD *)(v52[4] + 72LL) == *(_QWORD *)(v53[4] + 72LL) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v30 = v62;
      ZwClose(*v62);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *v30 = 0LL;
      v52 = 0LL;
      v14 = 0LL;
      v22 = -1073741772;
    }
  }
  else
  {
    v22 = Status;
  }
  v31 = v43;
  if ( v56 && v12 )
  {
    if ( v43 )
    {
      if ( v14 || !v50.ullOffset )
        goto LABEL_84;
    }
    else if ( !v14 || v50.ullOffset )
    {
      goto LABEL_84;
    }
    v46 = 1;
    if ( v56 == v12
      && (v14 && *(_DWORD *)(v14 + 240) == 128 || v50.ullOffset && *(_DWORD *)(v50.ullOffset + 240) == 128) )
    {
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 1);
    }
    else
    {
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 64), 1);
    }
    v44 = 1;
    v31 = v43;
  }
LABEL_84:
  if ( v55 )
  {
    if ( v50.ullOffset && (*(_DWORD *)(*(_QWORD *)(v50.ullOffset + 168) + 4LL) & 0x40000) != 0 )
      v32 = (__int64)v53;
    else
      v32 = 0LL;
    if ( v31 )
      v33 = (char *)TxfData + 160;
    else
      v33 = (char *)TxfData + 192;
    v34 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v33,
            v22,
            v55,
            v32,
            (__int64)v52,
            (_QWORD *)(a4 + 8),
            v57,
            v45,
            v60 != 0LL,
            &v44);
    v51 = v34;
    if ( !v46 )
    {
      if ( v14 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 96LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 168), 0);
      if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 168), 0);
    }
  }
  else
  {
    v34 = v48;
  }
  if ( v54 )
  {
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) & 0x40000) != 0 )
      v35 = (__int64)v52;
    else
      v35 = 0LL;
    v36 = v43;
    if ( v43 )
      v37 = (char *)TxfData + 192;
    else
      v37 = (char *)TxfData + 160;
    v38 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v37,
            v13,
            v54,
            v35,
            (__int64)v53,
            (_QWORD *)(a4 + 8),
            v57,
            v45,
            v60 != 0LL,
            &v44);
  }
  else
  {
    v36 = v43;
    v38 = v49;
  }
  if ( v38 != v34 || v34 == 2 || v45 && v34 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27369, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3238634LL);
    ExRaiseStatus(-1073741566);
  }
  if ( v34 == 8 )
    goto LABEL_135;
  v39 = v56;
  if ( !*(_QWORD *)(*(_QWORD *)(v56 + 168) + 304LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v56, (__int64)a2, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)(v12 + 168) + 304LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v12, (__int64)a2, 0LL);
  if ( v45 )
  {
    if ( !TxfAlreadyWroteClr(a1, a2, 4, 1) )
    {
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v12 + 168));
      if ( v12 != v39 )
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v39 + 168));
      v64[0] = *(_OWORD *)a4;
      v64[1] = *(_OWORD *)(a4 + 16);
      v64[2] = *(_OWORD *)(a4 + 32);
      v64[3] = *(_OWORD *)(a4 + 48);
      v64[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v64[0]) = 65;
      v65.Buffer = v64;
      v65.ByteLength = 80;
      v66 = a4 + 168;
      v67 = 88;
      v68 = a4 + 80;
      v69 = 88;
      v70 = a4 + 256;
      v40 = *(_DWORD *)(a4 + 68);
      v71 = v40 - 256;
      if ( v40 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27482, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3238747LL);
        ExRaiseStatus(-1073741566);
      }
      v50 = TxfTransWriteLogArray(
              (__int64)a2,
              &v65,
              4u,
              ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
              a1,
              0,
              1,
              0,
              0LL);
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v39 + 168) + 304LL), (const CLFS_LSN *)&a2[42].ullOffset);
      if ( v12 != v39 )
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 304LL), (const CLFS_LSN *)&a2[43].ullOffset);
      goto LABEL_132;
    }
    ullOffset = a2[37].ullOffset;
  }
  else
  {
    ullOffset = v57->ullOffset;
  }
  v50.ullOffset = ullOffset;
LABEL_132:
  if ( v36 )
    TxfDoAddRemoveNameWork(
      a1,
      (__int64)a2,
      a4,
      (_WORD *)(a4 + 184),
      a4 + 96,
      v42,
      (__int64 *)&v50,
      v54,
      v55,
      (__int64)v53,
      0LL);
  else
    TxfDoAddRemoveNameWork(
      a1,
      (__int64)a2,
      a4,
      (_WORD *)(a4 + 96),
      a4 + 184,
      v42,
      (__int64 *)&v50,
      v55,
      v54,
      (__int64)v52,
      0LL);
LABEL_135:
  if ( v44 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
}
