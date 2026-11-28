/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery @ 0x1C02323AC
 * Callers:
 *     TxfRedoAddFileName @ 0x1C023982C (TxfRedoAddFileName.c)
 *     TxfRedoDeleteFile @ 0x1C023B094 (TxfRedoDeleteFile.c)
 *     TxfUndoAddFileName @ 0x1C0245380 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C02464F0 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C02465D4 (TxfUndoDeleteFile.c)
 * Callees:
 *     TxfRaiseOnTempTransLock @ 0x1C002AEF8 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C00581EC (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0058408 (TxfDoTempTxLock.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0230720 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0233FFC (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfAddRemoveLinkOnAbortRecovery(
        __int64 a1,
        CLFS_LSN *a2,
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
  __int64 v16; // r8
  int v17; // eax
  unsigned __int32 v18; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  char *v24; // rdx
  char v25; // bl
  __int64 v26; // rbx
  unsigned int v27; // ecx
  __int64 v28; // rax
  int v30; // [rsp+28h] [rbp-160h]
  int v31; // [rsp+28h] [rbp-160h]
  __int64 ullOffset; // [rsp+68h] [rbp-120h] BYREF
  HANDLE *v33; // [rsp+70h] [rbp-118h] BYREF
  __int64 v34; // [rsp+78h] [rbp-110h] BYREF
  __int64 v35; // [rsp+80h] [rbp-108h] BYREF
  __int64 v36; // [rsp+88h] [rbp-100h] BYREF
  void *v37; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v38; // [rsp+98h] [rbp-F0h]
  __int64 v39; // [rsp+A0h] [rbp-E8h]
  _OWORD v40[5]; // [rsp+B0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v41; // [rsp+100h] [rbp-88h] BYREF
  __int64 v42; // [rsp+110h] [rbp-78h]
  int v43; // [rsp+118h] [rbp-70h]
  HANDLE **v44; // [rsp+120h] [rbp-68h]
  int v45; // [rsp+128h] [rbp-60h]
  __int64 v46; // [rsp+130h] [rbp-58h]
  unsigned int v47; // [rsp+138h] [rbp-50h]

  v39 = a1;
  ullOffset = (__int64)plsn2;
  v38 = a7;
  v33 = a8;
  v37 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  if ( a4 || a5 )
    v13 = *(_DWORD *)(a3 + 4) == 3;
  else
    v13 = *(_DWORD *)(a3 + 4) == 2;
  v14 = v13;
  TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 5, *(_BYTE *)(a3 + 74) & 8, 0LL, a9, &v34);
  TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v37, &v36);
  v15 = v36;
  if ( v36 )
  {
    v17 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v37,
            (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
            *(_WORD *)(a3 + 112),
            v30,
            v33,
            (PVOID *)&v35);
    v18 = v17;
    if ( v17 < 0 && v17 != -1073741772 && v17 != -1073741766 && v17 != -1072103368 )
    {
      if ( v17 == -1073741801
        || (v19 = (unsigned int)(v17 + 1073741697), (unsigned int)v19 <= 0x22)
        && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v18 == -1072037845
             || v18 == -1073741202
             || v18 == -1073741435
             || v18 == -1073741496
             || (v21 = v18 + 1073741667, (unsigned int)v21 <= 0x23) && (v22 = 0x800000041LL, _bittest64(&v22, v21))
             || v18 + 1073741811 <= 0x15 && (v23 = 2097219, _bittest(&v23, v18 + 1073741811))
             || v18 == -2147483626
             || v18 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v18, 3235061LL);
      ExRaiseStatus(v18);
    }
    if ( v14 )
      v24 = (char *)TxfData + 160;
    else
      v24 = (char *)TxfData + 192;
    v31 = v35;
    v25 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v24, (unsigned int)v17, v15, v34);
    if ( v25 == 2 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23832, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_64;
      v16 = 3235097LL;
LABEL_63:
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, v16);
LABEL_64:
      ExRaiseStatus(-1073741566);
    }
    if ( v25 != 4 )
    {
      if ( v25 != 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 3235112LL);
        ExRaiseStatus(-1073741823);
      }
      return 0LL;
    }
    v26 = *(_QWORD *)(v15 + 24);
    if ( !*(_QWORD *)(*(_QWORD *)(v26 + 168) + 320LL) )
      TxfRebuildTxfStructuresForRecovery(a1, *(_QWORD *)(v15 + 24), a2, 0LL);
    if ( a4 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, !v14 + 2, 1) )
      {
        LODWORD(v33) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v26 + 168));
        v40[0] = *(_OWORD *)a3;
        v40[1] = *(_OWORD *)(a3 + 16);
        v40[2] = *(_OWORD *)(a3 + 32);
        v40[3] = *(_OWORD *)(a3 + 48);
        v40[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v40[0]) = 65;
        DWORD1(v40[0]) = !v14 + 2;
        v41.Buffer = v40;
        v41.ByteLength = 80;
        v42 = a3 + 80;
        v43 = 112;
        LODWORD(v33) = 0;
        v44 = &v33;
        v45 = 4;
        v46 = a3 + 196;
        v27 = *(_DWORD *)(a3 + 68);
        v47 = v27 - 196;
        if ( v27 <= 0xC4 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            23946,
            "Status",
            -1073741566);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3235211LL);
          ExRaiseStatus(-1073741566);
        }
        ullOffset = TxfTransWriteLogArray((__int64)a2, &v41, 4u, ~(a2[2].offset.idxRecord >> 3) & 4, a1, 0, 1, 0, 0LL).ullOffset;
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v26 + 168) + 320LL), (CLFS_LSN *)&a2[42].ullOffset);
        goto LABEL_56;
      }
      v28 = a2[37].ullOffset;
    }
    else
    {
      v28 = *(_QWORD *)ullOffset;
    }
    ullOffset = v28;
LABEL_56:
    if ( v14 )
      TxfDoAddRemoveNameWork(a1, a3 + 112, v31, (__int64)&ullOffset, 0LL, v15, v34, v38);
    else
      TxfDoAddRemoveNameWork(a1, 0LL, v31, (__int64)&ullOffset, v15, 0LL, v35, v38);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
    return 0LL;
  }
  if ( a4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23739, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_64;
    v16 = 3235004LL;
    goto LABEL_63;
  }
  if ( v34 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v34 + 24) + 168LL) + 240LL), plsn2) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23758, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_64;
    v16 = 3235023LL;
    goto LABEL_63;
  }
  return 0LL;
}
