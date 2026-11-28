/*
 * XREFs of TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0269944
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0267D48 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C0273E0C (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0105EB8 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     TxfComputeChildOpenResultCode @ 0x1C0260AB0 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C0260DE4 (TxfGenericCCORCTableMatchColumns.c)
 */

char __fastcall TxfDoAddRemoveNameOnAbortRecoveryCheck(
        __int64 a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        CLFS_LSN *plsn2,
        char a9,
        char a10,
        _BYTE *a11)
{
  const CLFS_LSN *v11; // r15
  const CLFS_LSN *v12; // rbp
  __int64 v13; // r13
  bool v16; // r14
  _BYTE *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  unsigned int v22; // eax
  unsigned int v23; // esi
  char matched; // al
  const char *v25; // rcx
  int v26; // eax
  const char *v27; // rcx
  int v28; // eax
  const char *v30; // rcx
  int v31; // eax
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v39; // [rsp+A0h] [rbp+28h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v16 = (*(_DWORD *)(a1 + 12) & 0x100) != 0
     || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
     || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
     || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2168LL));
  v18 = a11;
  while ( 1 )
  {
    if ( !*v18 )
    {
      v19 = *(_QWORD *)(a1 + 96);
      if ( v16 )
        NtfsAcquireExclusiveVcb(a1, v19, 1);
      else
        NtfsAcquireSharedVcb(a1, v19, 1);
      *v18 = 1;
    }
    if ( !a5 )
      goto LABEL_16;
    v20 = *(_QWORD *)(a5 + 24);
    v12 = *(const CLFS_LSN **)(v20 + 168);
    if ( !a6 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v20 + 168), 0LL, 0);
      v13 = *(_QWORD *)(a5 + 24);
LABEL_16:
      if ( !a6 )
        goto LABEL_21;
    }
    v13 = *(_QWORD *)(a6 + 24);
    v11 = *(const CLFS_LSN **)(v13 + 168);
    NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
    if ( a5 && (v11->offset.cidContainer & 0x40000) != 0 && v12[38].ullOffset == v11[38].ullOffset && v12 != v11 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23442, "Status", 0);
      return 2;
    }
LABEL_21:
    v21 = *(_QWORD *)(a4 + 24);
    v39 = v21;
    NtfsAcquireExclusiveScbEx(a1, v21, 0);
    v22 = TxfComputeChildOpenResultCode(a3, v11, *(const CLFS_LSN **)(v21 + 168), a7, plsn2);
    v23 = v22;
    if ( (unsigned __int16)v22 == 0x2000 )
      return 2;
    matched = TxfGenericCCORCTableMatchColumns(
                a2,
                (unsigned __int16)v22,
                0x2Eu,
                (a10 != 0 ? 8 : 0) | (a9 != 0 ? 0x20 : 0) | (v22 >> 15) & 6);
    if ( (matched & 2) != 0 || (matched & 1) != 0 && !a5 )
    {
      v30 = "CCORC";
      v31 = a3;
      if ( v23 )
        v31 = v23;
      else
        v30 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23501, v30, v31);
      goto LABEL_52;
    }
    if ( a9 && (matched & 4) == 0 )
    {
      v25 = "CCORC";
      v26 = a3;
      if ( v23 )
        v26 = v23;
      else
        v25 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23513, v25, v26);
      goto LABEL_52;
    }
    if ( (matched & 8) != 0 )
      return 8;
    if ( v16 || (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 176LL) & 0x10000000) == 0 || *(_QWORD *)(v13 + 608) == v13 + 608 )
      break;
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    v18 = a11;
    *a11 = 0;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v39 + 168), 0);
    v16 = 1;
  }
  if ( !v12 )
    return 4;
  if ( !a9 )
  {
    if ( !ClfsLsnLess(v12 + 29, plsn2) )
      goto LABEL_42;
    return 4;
  }
  if ( !ClfsLsnLess(v12 + 29, plsn2) )
    return 4;
LABEL_42:
  v27 = "CCORC";
  v28 = a3;
  if ( v23 )
    v28 = v23;
  else
    v27 = "Status";
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23610, v27, v28);
LABEL_52:
  if ( a3 == -1073741801
    || (v32 = (unsigned int)(a3 + 1073741697), (unsigned int)v32 <= 0x22)
    && (v33 = 0x408000001LL, _bittest64(&v33, v32)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037845
         || a3 == -1073741202
         || a3 == -1073741435
         || a3 == -1073741496
         || (v34 = (unsigned int)(a3 + 1073741667), (unsigned int)v34 <= 0x23)
         && (v35 = 0x800000041LL, _bittest64(&v35, v34))
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v36 = 2097219, _bittest(&v36, a3 + 1073741811))
         || a3 == -2147483626
         || a3 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  return 2;
}
