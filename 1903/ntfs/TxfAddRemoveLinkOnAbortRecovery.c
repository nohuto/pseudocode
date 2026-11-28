/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery @ 0x1C023DCA0
 * Callers:
 *     TxfRedoAddFileName @ 0x1C024505C (TxfRedoAddFileName.c)
 *     TxfRedoDeleteFile @ 0x1C0246924 (TxfRedoDeleteFile.c)
 *     TxfUndoAddFileName @ 0x1C0250D64 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C0251EFC (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0251FE0 (TxfUndoDeleteFile.c)
 * Callees:
 *     TxfRaiseOnTempTransLock @ 0x1C0007098 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C0058370 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0058594 (TxfDoTempTxLock.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C0237124 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C023BFB0 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C023F970 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0244760 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfAddRemoveLinkOnAbortRecovery(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *plsn2,
        __int64 a7,
        HANDLE *a8,
        _QWORD *a9)
{
  bool v13; // zf
  bool v14; // r15
  __int64 v15; // r13
  int v16; // eax
  unsigned __int32 v17; // ebx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  char *v23; // rdx
  char v24; // bl
  __int64 v25; // rbx
  unsigned int v26; // ecx
  CLFS_LSN *v27; // rax
  int v29; // [rsp+28h] [rbp-160h]
  int v30; // [rsp+28h] [rbp-160h]
  CLFS_LSN *ullOffset; // [rsp+68h] [rbp-120h] BYREF
  HANDLE *v32; // [rsp+70h] [rbp-118h] BYREF
  __int64 v33; // [rsp+78h] [rbp-110h] BYREF
  __int64 v34; // [rsp+80h] [rbp-108h] BYREF
  __int64 v35; // [rsp+88h] [rbp-100h] BYREF
  void *v36; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-F0h]
  __int64 v38; // [rsp+A0h] [rbp-E8h]
  _OWORD v39[5]; // [rsp+B0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v40; // [rsp+100h] [rbp-88h] BYREF
  __int64 v41; // [rsp+110h] [rbp-78h]
  int v42; // [rsp+118h] [rbp-70h]
  HANDLE **v43; // [rsp+120h] [rbp-68h]
  int v44; // [rsp+128h] [rbp-60h]
  __int64 v45; // [rsp+130h] [rbp-58h]
  unsigned int v46; // [rsp+138h] [rbp-50h]

  v38 = a1;
  ullOffset = plsn2;
  v37 = a7;
  v32 = a8;
  v36 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  if ( a4 || a5 )
    v13 = *(_DWORD *)(a3 + 4) == 3;
  else
    v13 = *(_DWORD *)(a3 + 4) == 2;
  v14 = v13;
  TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 80, 0LL, 5, *(_BYTE *)(a3 + 74) & 8, 0LL, a9, &v33);
  TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 96, 0LL, 2, 0, 0LL, &v36, &v35);
  v15 = v35;
  if ( !v35 )
  {
    if ( a4 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23694, "Status", -1073741566);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3234959LL);
      ExRaiseStatus(-1073741566);
    }
    if ( v33 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v33 + 24) + 168LL) + 232LL), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23713, "Status", -1073741566);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3234978LL);
      ExRaiseStatus(-1073741566);
    }
    return 0LL;
  }
  v16 = TxfOpenByNameInParentWithHandle(
          a1,
          (__int64)a2,
          v36,
          (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
          *(_WORD *)(a3 + 112),
          v29,
          v32,
          (PVOID *)&v34);
  v17 = v16;
  if ( v16 < 0 && v16 != -1073741772 && v16 != -1073741766 && v16 != -1072103368 )
  {
    if ( v16 == -1073741801
      || (v18 = (unsigned int)(v16 + 1073741697), (unsigned int)v18 <= 0x22)
      && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v17 == -1072037845
           || v17 == -1073741202
           || v17 == -1073741435
           || v17 == -1073741496
           || (v20 = v17 + 1073741667, (unsigned int)v20 <= 0x23) && (v21 = 0x800000041LL, _bittest64(&v21, v20))
           || v17 + 1073741811 <= 0x15 && (v22 = 2097219, _bittest(&v22, v17 + 1073741811))
           || v17 == -2147483626
           || v17 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v17, 3235016LL);
    ExRaiseStatus(v17);
  }
  if ( v14 )
    v23 = (char *)TxfData + 160;
  else
    v23 = (char *)TxfData + 192;
  v30 = v34;
  v24 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v23, (unsigned int)v16, v15, v33);
  if ( v24 == 2 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23787, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3235052LL);
    ExRaiseStatus(-1073741566);
  }
  if ( v24 == 4 )
  {
    v25 = *(_QWORD *)(v15 + 24);
    if ( !*(_QWORD *)(*(_QWORD *)(v25 + 168) + 320LL) )
      TxfRebuildTxfStructuresForRecovery(a1, *(_QWORD *)(v15 + 24), a2, 0LL);
    if ( a4 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, !v14 + 2, 1) )
      {
        memset(v39, 0, sizeof(v39));
        LODWORD(v32) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v25 + 168));
        v39[0] = *(_OWORD *)a3;
        v39[1] = *(_OWORD *)(a3 + 16);
        v39[2] = *(_OWORD *)(a3 + 32);
        v39[3] = *(_OWORD *)(a3 + 48);
        v39[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v39[0]) = 65;
        DWORD1(v39[0]) = !v14 + 2;
        v40.Buffer = v39;
        v40.ByteLength = 80;
        v41 = a3 + 80;
        v42 = 112;
        LODWORD(v32) = 0;
        v43 = &v32;
        v44 = 4;
        v45 = a3 + 196;
        v26 = *(_DWORD *)(a3 + 68);
        v46 = v26 - 196;
        if ( v26 <= 0xC4 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            23901,
            "Status",
            -1073741566);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3235166LL);
          ExRaiseStatus(-1073741566);
        }
        ullOffset = (CLFS_LSN *)TxfTransWriteLogArray(
                                  (__int64)a2,
                                  &v40,
                                  4u,
                                  ~(a2[2].offset.idxRecord >> 3) & 4,
                                  a1,
                                  0,
                                  1,
                                  0,
                                  0LL).ullOffset;
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 320LL), (const CLFS_LSN *)&a2[42].ullOffset);
        goto LABEL_58;
      }
      v27 = (CLFS_LSN *)a2[37].ullOffset;
    }
    else
    {
      v27 = (CLFS_LSN *)ullOffset->ullOffset;
    }
    ullOffset = v27;
LABEL_58:
    if ( v14 )
      TxfDoAddRemoveNameWork(a1, a3 + 112, v30, (__int64)&ullOffset, 0LL, v15, v33, v37);
    else
      TxfDoAddRemoveNameWork(a1, 0LL, v30, (__int64)&ullOffset, v15, 0LL, v34, v37);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
    return 0LL;
  }
  if ( v24 != 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 3235067LL);
    ExRaiseStatus(-1073741823);
  }
  return 0LL;
}
