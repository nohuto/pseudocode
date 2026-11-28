/*
 * XREFs of TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0238770
 * Callers:
 *     TxfRedoUndoFileRename @ 0x1C023E3EC (TxfRedoUndoFileRename.c)
 *     TxfUndoAddFileName @ 0x1C0245380 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C02464F0 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C02465D4 (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C013A50C (TxfCleanupIsoSnapshots.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C014CCF8 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C022B698 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C0238F54 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRebuildNamespaceIsolationDuringRecovery(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v11; // rdi
  int v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r15
  int v20; // eax
  int v21; // eax
  __int64 v22; // rax
  __int16 v23; // di
  bool v24; // zf
  __int16 v25; // di
  __int64 v26; // rax
  __int64 v27; // r13
  __int64 v28; // rdi
  __int16 *v29; // rdx
  __int16 v30; // cx
  __int16 v31; // ax
  __int16 v32; // ax
  __int16 v33; // ax
  __int16 *v34; // rcx
  __int16 v35; // ax
  __int16 v36; // ax
  __int64 i; // rax
  int v38; // [rsp+30h] [rbp-D8h]
  int v39; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v40; // [rsp+38h] [rbp-D0h]
  __int64 v41; // [rsp+40h] [rbp-C8h]
  char v42; // [rsp+70h] [rbp-98h]
  __int64 v43; // [rsp+78h] [rbp-90h] BYREF
  __int64 v44; // [rsp+80h] [rbp-88h]
  __int64 v45; // [rsp+88h] [rbp-80h] BYREF
  __int64 v46; // [rsp+90h] [rbp-78h] BYREF
  __int64 v47; // [rsp+98h] [rbp-70h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-68h] BYREF
  __int16 *v49; // [rsp+A8h] [rbp-60h] BYREF
  int v50; // [rsp+B0h] [rbp-58h] BYREF
  int v51; // [rsp+B4h] [rbp-54h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-50h] BYREF
  __int16 *v53; // [rsp+C0h] [rbp-48h] BYREF
  _WORD v54[4]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v55; // [rsp+D0h] [rbp-38h]
  unsigned __int16 v56; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v57; // [rsp+DAh] [rbp-2Eh]
  __int64 v58; // [rsp+E0h] [rbp-28h]
  __int64 v59; // [rsp+E8h] [rbp-20h] BYREF

  v11 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v42 = 0;
  v48 = 0LL;
  v46 = 0LL;
  v12 = TxfOpenFileCheckId(a1, a2, a3, a4, 0LL, 2, 0, 0LL, &v48, &v45);
  v13 = v12;
  if ( v12 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34705, "Status", v12);
LABEL_3:
    if ( v13 == -1073741801
      || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
      && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v13 == -1072037845
           || v13 == -1073741202
           || v13 == -1073741435
           || v13 == -1073741496
           || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
           && (v17 = 0x800000041LL, _bittest64(&v17, v16))
           || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
           || v13 == -2147483626
           || v13 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    goto LABEL_67;
  }
  v45 = *(_QWORD *)(v45 + 24);
  if ( a7 )
  {
    v19 = a6;
    v20 = TxfOpenByNameInParentWithHandleCache(
            a1,
            (__int64)a2,
            v48,
            a3 + *(unsigned __int16 *)(a6 + 2),
            *(_WORD *)a6,
            (__int64 *)(a3 + 8),
            v38,
            &v46,
            &v47);
  }
  else
  {
    if ( a5 )
    {
      v20 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)a5, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v46, &v47);
    }
    else
    {
      v21 = TxfOpenFileCheckId(a1, a2, a3, a4, 0LL, 2, 0, 0LL, &v52, &v59);
      v13 = v21;
      if ( v21 < 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34802, "Status", v21);
        goto LABEL_3;
      }
      v20 = TxfOpenByNameInParentWithHandleCache(
              a1,
              (__int64)a2,
              v52,
              a3 + *(unsigned __int16 *)(a3 + 98),
              *(_WORD *)(a3 + 96),
              (__int64 *)(a3 + 8),
              v39,
              &v46,
              &v47);
    }
    v19 = a6;
  }
  v13 = v20;
  if ( v20 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34833, "Status", v20);
    goto LABEL_3;
  }
  v57 = 2 * *(_WORD *)v19;
  v56 = v57;
  if ( v57 )
    v22 = a3 + *(unsigned __int16 *)(v19 + 2);
  else
    v22 = 0LL;
  v58 = v22;
  v23 = *(_WORD *)(v19 + 4);
  v24 = 2 * v23 == 0;
  v25 = 2 * v23;
  v54[1] = v25;
  v54[0] = v25;
  if ( v24 )
    v26 = 0LL;
  else
    v26 = a3 + *(unsigned __int16 *)(v19 + 6);
  v55 = v26;
  v27 = *(_QWORD *)(v47 + 24);
  v44 = v27;
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 96LL) + 2152LL)) )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v45, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v44, 0);
  }
  else
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v27 + 176), 0);
    v42 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v45, 0);
    if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v27 + 168), 0LL, 3) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3246130LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3246130LL);
    }
  }
  TxfRebuildTxfStructuresForRecovery(a1, v44, a2, &v43);
  ExReleaseResourceLite(*(PERESOURCE *)(v43 + 136));
  v43 = 0LL;
  v40 = (unsigned __int16 *)((unsigned __int64)v54 & -(__int64)(v25 != 0));
  v28 = v45;
  TxfInsertNamesIntoParentIsoTree(
    a1,
    (__int64)a2,
    *(_QWORD *)(v27 + 168),
    v45,
    *(_QWORD *)(v27 + 168) + 128LL,
    *(_BYTE *)(v19 + 64),
    &v56,
    v40,
    v41,
    &v53,
    &v49,
    &v51,
    &v50,
    0LL);
  TxfCleanupIsoSnapshots(*(_QWORD **)(a1 + 384));
  *(_QWORD *)(a1 + 384) = 0LL;
  v29 = v53;
  v30 = *v53 & 3;
  if ( v30 != 2 )
  {
    if ( v30 == 1 )
      v29 = (__int16 *)*((_QWORD *)v53 + 1);
    else
      v29 = 0LL;
  }
  v31 = *v29;
  if ( a7 )
  {
    v32 = v31 & 0xFFDF;
    *v29 = v32;
    if ( (v32 & 0x40) != 0 )
      v33 = v32 & 0xFF3F;
    else
      v33 = v32 | 0x10;
    *v29 = v33;
    v34 = v49;
    if ( v49 )
    {
      *v49 &= ~0x20u;
      v35 = *v34;
      if ( (*v34 & 0x40) != 0 )
        v36 = v35 & 0xFF3F;
      else
        v36 = v35 | 0x10;
      *v34 = v36;
    }
  }
  else
  {
    *v29 = v31 | 0xE0;
    *(_QWORD *)(v29 + 18) = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 8LL);
    *((_QWORD *)v29 + 2) = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 8LL);
    if ( v49 )
      *v49 |= 0xE0u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v28 + 512) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL) + 136LL), 1u);
  v11 = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL);
  v43 = v11;
  if ( a7 )
  {
    ++*(_DWORD *)(v11 + 20);
    if ( *(_DWORD *)(a3 + 4) == 1 )
    {
      *(_DWORD *)(v11 + 4) |= 0x100u;
      for ( i = *(_QWORD *)(v11 + 32); i; i = *(_QWORD *)(i + 72) )
        *(_DWORD *)(i + 24) |= 1u;
    }
  }
  else
  {
    --*(_DWORD *)(v11 + 20);
    *(_DWORD *)(v11 + 4) |= 4u;
    if ( a5 && !*(_WORD *)(a5 + 8) )
    {
      if ( *(_WORD *)(*(_QWORD *)(v27 + 168) + 188LL) == 1 )
      {
        *(_DWORD *)(v11 + 4) |= 0x200000u;
      }
      else
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 35056, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3246321LL);
        v11 = v43;
      }
    }
  }
LABEL_67:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  if ( v42 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v44 + 168) + 96LL) + 2152LL));
}
