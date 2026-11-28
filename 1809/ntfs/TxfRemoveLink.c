/*
 * XREFs of TxfRemoveLink @ 0x1C014C618
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     TxfGetSnappedDupInfo @ 0x1C002A908 (TxfGetSnappedDupInfo.c)
 *     TxfAddSavedDeletedLink @ 0x1C002A96C (TxfAddSavedDeletedLink.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     TxfMakeTxfFcbLarge @ 0x1C014CB20 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C014CCF8 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int16 v8; // si
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int16 v11; // ax
  _WORD *v12; // rdx
  char v13; // r12
  __int64 v14; // rbx
  __int64 SnappedDupInfo; // rax
  __int16 v16; // ax
  __int16 *v17; // r12
  __int16 v18; // ax
  __int16 v19; // ax
  PSLIST_ENTRY v20; // r8
  PSLIST_ENTRY v21; // r8
  __int64 v22; // rax
  __int64 v23; // [rsp+78h] [rbp-70h]
  int v24; // [rsp+80h] [rbp-68h]
  _WORD *v25; // [rsp+88h] [rbp-60h]
  __int64 v26; // [rsp+90h] [rbp-58h]
  __int16 *v27; // [rsp+98h] [rbp-50h]
  __int64 v28; // [rsp+A0h] [rbp-48h]
  __int16 v29; // [rsp+F0h] [rbp+8h]
  __int64 v30; // [rsp+100h] [rbp+18h]

  v23 = *(_QWORD *)(a3 + 24);
  v30 = *(_QWORD *)(a1 + 360);
  v8 = 0;
  v29 = *(_WORD *)(a2 + 190);
  if ( *(_DWORD *)(a1 + 20)
    && *(_WORD *)(a2 + 190) != 1
    && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2152LL)) )
  {
    *(_DWORD *)(a1 + 8) |= 0x100u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634796LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634796LL);
  }
  v9 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
    v9 = a3 + 72;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v9, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v10 = (unsigned __int64)(a4 + 8);
  v11 = a4[8];
  v12 = a4;
  if ( v11 )
    v12 = a4 + 8;
  v26 = (__int64)v12;
  if ( !v11 || (v10 = (unsigned __int64)a4, v13 = 1, !*a4) )
    v13 = 0;
  v14 = v10 & -(__int64)(*(_WORD *)v10 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 360), a2, v23, SnappedDupInfo, v13, v26, v14);
  v16 = *v27 & 3;
  if ( v16 == 2 )
  {
    v17 = v27;
  }
  else if ( v16 == 1 )
  {
    v17 = (__int16 *)*((_QWORD *)v27 + 1);
  }
  else
  {
    v17 = 0LL;
  }
  v18 = *v17;
  if ( (_DWORD)v30 || (v18 & 0x20) != 0 )
  {
    v19 = v18 | 0x20;
    *v17 = v19;
    if ( (v19 & 0x40) == 0 )
    {
      *v17 = v19 | 0xC0;
      *((_QWORD *)v17 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v17 + 18) = *(_QWORD *)(a2 + 8);
    }
  }
  *v27 &= ~0x10u;
  if ( v24 )
    goto LABEL_14;
  if ( !v25 )
    goto LABEL_17;
  if ( (*(_BYTE *)v25 & 0x20) != 0 )
LABEL_14:
    *v25 |= 0xE0u;
  if ( v25 )
    *v25 &= ~0x10u;
LABEL_17:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v23 + 512) + 64LL) + 136LL));
  v20 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  --*((_WORD *)&v20[6].Next + 4);
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v8 = -1;
  }
  *((_WORD *)&v20[6].Next + 5) += v8;
  HIDWORD(v20->Next) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 320));
  if ( (*(_BYTE *)v17 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 320), *(_QWORD *)(v23 + 168), v28);
  v21 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
  if ( (*(_BYTE *)v17 & 0x20) != 0 )
  {
    v22 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v22 + 4) & 0x80100) == 0 && *((_DWORD *)v17 + 4) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v22 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v23 + 168) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x80000u;
      HIDWORD(v21->Next) |= 0x10u;
    }
  }
  if ( v29 == 1 )
  {
    HIDWORD(v21->Next) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 4u;
    HIDWORD(v21->Next) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)&v21[2].Next + 2);
    HIDWORD(v21->Next) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 320) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
}
