/*
 * XREFs of TxfRemoveLink @ 0x1C00D20C8
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 * Callees:
 *     TxfGetSnappedDupInfo @ 0x1C0006DC4 (TxfGetSnappedDupInfo.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     TxfAddSavedDeletedLink @ 0x1C0027398 (TxfAddSavedDeletedLink.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C00D25C8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfMakeTxfFcbLarge @ 0x1C00D2C58 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C00D2F58 (TxfInsertNamesIntoParentIsoTree.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int16 v9; // si
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rdx
  bool v14; // zf
  char v15; // r12
  __int64 v16; // rbx
  __int64 SnappedDupInfo; // rax
  __int16 v18; // ax
  __int16 *v19; // rbx
  __int16 v20; // ax
  __int16 v21; // ax
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // [rsp+78h] [rbp-70h]
  int v26; // [rsp+80h] [rbp-68h]
  _WORD *v27; // [rsp+88h] [rbp-60h]
  __int64 v28; // [rsp+90h] [rbp-58h]
  __int16 *v29; // [rsp+98h] [rbp-50h]
  __int64 v30; // [rsp+A0h] [rbp-48h]
  __int16 v31; // [rsp+F0h] [rbp+8h]
  __int64 v32; // [rsp+100h] [rbp+18h]

  v25 = *(_QWORD *)(a3 + 24);
  v32 = *(_QWORD *)(a1 + 392);
  v9 = 0;
  v31 = *(_WORD *)(a2 + 190);
  if ( *(_DWORD *)(a1 + 20)
    && *(_WORD *)(a2 + 190) != 1
    && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
  {
    *(_DWORD *)(a1 + 8) |= 0x100u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634778LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634778LL);
  }
  v10 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
    v10 = a3 + 72;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v10, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v11 = (unsigned __int64)(a4 + 8);
  v12 = a4[8];
  v13 = a4;
  if ( v12 )
    v13 = a4 + 8;
  v28 = (__int64)v13;
  if ( !v12 || (v11 = (unsigned __int64)a4, v14 = *a4 == 0, v15 = 1, v14) )
    v15 = 0;
  v16 = v11 & -(__int64)(*(_WORD *)v11 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 392), a2, v25, SnappedDupInfo, v15, v28, v16);
  v18 = *v29 & 3;
  if ( v18 == 2 )
  {
    v19 = v29;
  }
  else if ( v18 == 1 )
  {
    v19 = (__int16 *)*((_QWORD *)v29 + 1);
  }
  else
  {
    v19 = 0LL;
  }
  v20 = *v19;
  if ( (_DWORD)v32 || (v20 & 0x20) != 0 )
  {
    v21 = v20 | 0x20;
    *v19 = v21;
    if ( (v21 & 0x40) == 0 )
    {
      *v19 = v21 | 0xC0;
      *((_QWORD *)v19 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v19 + 18) = *(_QWORD *)(a2 + 8);
    }
  }
  *v29 &= ~0x10u;
  if ( v26 )
    goto LABEL_14;
  if ( !v27 )
    goto LABEL_17;
  if ( (*(_BYTE *)v27 & 0x20) != 0 )
LABEL_14:
    *v27 |= 0xE0u;
  if ( v27 )
    *v27 &= ~0x10u;
LABEL_17:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v25 + 512) + 64LL) + 136LL));
  v22 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  --*(_WORD *)(v22 + 104);
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v9 = -1;
  }
  *(_WORD *)(v22 + 106) += v9;
  *(_DWORD *)(v22 + 4) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 320));
  if ( (*(_BYTE *)v19 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 320), *(_QWORD *)(v25 + 168), v30);
  v23 = NtfsAddStructToRollbackList(a1, 1828LL, *(_QWORD *)(a2 + 320), 1LL);
  if ( (*(_BYTE *)v19 & 0x20) != 0 )
  {
    v24 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v24 + 4) & 0x80100) == 0 && *((_DWORD *)v19 + 4) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v24 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v25 + 168) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x80000u;
      *(_DWORD *)(v23 + 4) |= 0x10u;
    }
  }
  if ( v31 == 1 )
  {
    *(_DWORD *)(v23 + 4) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 4u;
    *(_DWORD *)(v23 + 4) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_DWORD *)(v23 + 40);
    *(_DWORD *)(v23 + 4) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 320) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
}
