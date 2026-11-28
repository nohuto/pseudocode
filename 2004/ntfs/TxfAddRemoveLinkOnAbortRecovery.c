/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery @ 0x1C0267D48
 * Callers:
 *     TxfRedoAddFileName @ 0x1C026F0BC (TxfRedoAddFileName.c)
 *     TxfRedoDeleteFile @ 0x1C02709E8 (TxfRedoDeleteFile.c)
 *     TxfUndoAddFileName @ 0x1C027B094 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C027C24C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C027C350 (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002A598 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C005CB98 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C005CDB8 (TxfDoTempTxLock.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C0261144 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0265F70 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0269944 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0269DB4 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026E7B8 (TxfRebuildTxfStructuresForRecovery.c)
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
  bool v14; // r12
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
  int v32; // [rsp+40h] [rbp-148h]
  int v33; // [rsp+48h] [rbp-140h]
  _BYTE v34[8]; // [rsp+60h] [rbp-128h] BYREF
  CLFS_LSN *v35; // [rsp+68h] [rbp-120h] BYREF
  __int64 ullOffset; // [rsp+70h] [rbp-118h] BYREF
  __int64 v37; // [rsp+78h] [rbp-110h] BYREF
  __int64 v38; // [rsp+80h] [rbp-108h] BYREF
  __int64 v39; // [rsp+88h] [rbp-100h] BYREF
  void *v40; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v41; // [rsp+98h] [rbp-F0h]
  HANDLE *v42; // [rsp+A0h] [rbp-E8h]
  __int64 v43; // [rsp+A8h] [rbp-E0h]
  _OWORD v44[5]; // [rsp+B0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v45; // [rsp+100h] [rbp-88h] BYREF
  __int64 v46; // [rsp+110h] [rbp-78h]
  int v47; // [rsp+118h] [rbp-70h]
  CLFS_LSN **v48; // [rsp+120h] [rbp-68h]
  int v49; // [rsp+128h] [rbp-60h]
  __int64 v50; // [rsp+130h] [rbp-58h]
  unsigned int v51; // [rsp+138h] [rbp-50h]

  v43 = a1;
  v35 = plsn2;
  v41 = a7;
  v42 = a8;
  v40 = 0LL;
  v39 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v34[0] = 0;
  ullOffset = 0LL;
  if ( a4 || a5 )
    v13 = *(_DWORD *)(a3 + 4) == 3;
  else
    v13 = *(_DWORD *)(a3 + 4) == 2;
  v14 = v13;
  TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64 *)(a3 + 80), 0LL, 5, *(_BYTE *)(a3 + 74) & 8, 0LL, a9, &v38);
  TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v40, &v37);
  v15 = v37;
  if ( v37 )
  {
    v17 = TxfOpenByNameInParentWithHandle(
            a1,
            (__int64)a2,
            v40,
            (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
            *(_WORD *)(a3 + 112),
            v30,
            v42,
            (PVOID *)&v39);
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
      if ( NtfsStatusDebugFlags && v18 < 0xFFFFFFED && v18 != -1073741802 && v18 + 2147483643 > 1 && v18 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(a1, v18, 3235061LL);
      ExRaiseStatus(v18);
    }
    if ( v14 )
      v24 = (char *)TxfData + 160;
    else
      v24 = (char *)TxfData + 192;
    LOBYTE(v33) = a5;
    LOBYTE(v32) = a4;
    v25 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v24, (unsigned int)v17, v15, v38, v39, a3 + 8, v35, v32, v33, v34);
    if ( v25 != 4 && v34[0] )
      NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    if ( v25 == 2 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23832, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_71;
      v16 = 3235097LL;
LABEL_70:
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, v16);
LABEL_71:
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
      LODWORD(v37) = !v14 + 2;
      if ( !TxfAlreadyWroteClr(a1, a2, v37, 1) )
      {
        memset(v44, 0, sizeof(v44));
        LODWORD(v35) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v26 + 168));
        v44[0] = *(_OWORD *)a3;
        v44[1] = *(_OWORD *)(a3 + 16);
        v44[2] = *(_OWORD *)(a3 + 32);
        v44[3] = *(_OWORD *)(a3 + 48);
        v44[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v44[0]) = 65;
        DWORD1(v44[0]) = v37;
        v45.Buffer = v44;
        v45.ByteLength = 80;
        v46 = a3 + 80;
        v47 = 112;
        LODWORD(v35) = 0;
        v48 = &v35;
        v49 = 4;
        v50 = a3 + 196;
        v27 = *(_DWORD *)(a3 + 68);
        v51 = v27 - 196;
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
        ullOffset = TxfTransWriteLogArray((LONGLONG)a2, &v45, 4u, ~(a2[2].offset.idxRecord >> 3) & 4, a1, 0, 1, 0, 0LL).ullOffset;
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v26 + 168) + 320LL), (const CLFS_LSN *)&a2[42].ullOffset);
        goto LABEL_63;
      }
      v28 = a2[37].ullOffset;
    }
    else
    {
      v28 = v35->ullOffset;
    }
    ullOffset = v28;
LABEL_63:
    LOBYTE(v31) = a4;
    if ( v14 )
      TxfDoAddRemoveNameWork(a1, a3 + 112, v31, (__int64)&ullOffset, 0LL, v15, v38, v41);
    else
      TxfDoAddRemoveNameWork(a1, 0LL, v31, (__int64)&ullOffset, v15, 0LL, v39, v41);
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    return 0LL;
  }
  if ( a4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23739, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_71;
    v16 = 3235004LL;
    goto LABEL_70;
  }
  if ( v38 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v38 + 24) + 168LL) + 232LL), plsn2) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23758, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_71;
    v16 = 3235023LL;
    goto LABEL_70;
  }
  return 0LL;
}
