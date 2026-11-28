/*
 * XREFs of TxfRemoveLink @ 0x1C0165D24
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     TxfGetSnappedDupInfo @ 0x1C002AC7C (TxfGetSnappedDupInfo.c)
 *     TxfAddSavedDeletedLink @ 0x1C002ACE0 (TxfAddSavedDeletedLink.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     TxfMakeTxfFcbLarge @ 0x1C016622C (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016628C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0166998 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int64 v8; // r12
  __int16 v9; // si
  __int64 v10; // rax
  __int16 v11; // ax
  unsigned __int64 v12; // rdx
  _WORD *v13; // r8
  char v14; // r12
  __int64 v15; // rbx
  __int64 SnappedDupInfo; // rax
  __int16 *v17; // r12
  __int16 v18; // ax
  __int16 v19; // ax
  PSLIST_ENTRY v20; // r8
  PSLIST_ENTRY v21; // r8
  __int64 v22; // rax
  __int64 v23; // [rsp+78h] [rbp-70h]
  __int64 v24; // [rsp+88h] [rbp-60h]
  __int64 v25; // [rsp+88h] [rbp-60h]
  __int16 v26; // [rsp+F0h] [rbp+8h]

  v8 = *(_QWORD *)(a3 + 24);
  v23 = v8;
  v24 = *(_QWORD *)(a1 + 392);
  v9 = 0;
  v26 = *(_WORD *)(a2 + 190);
  if ( *(_DWORD *)(a1 + 20)
    && *(_WORD *)(a2 + 190) != 1
    && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2168LL)) )
  {
    *(_DWORD *)(a1 + 8) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634786LL);
  }
  v10 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
    v10 = a3 + 72;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v24, a2, v8, v10, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v11 = a4[8];
  v12 = (unsigned __int64)(a4 + 8);
  if ( v11 )
    v12 = (unsigned __int64)a4;
  v13 = a4;
  if ( v11 )
    v13 = a4 + 8;
  v25 = (__int64)v13;
  if ( !v11 || (v14 = 1, !*a4) )
    v14 = 0;
  v15 = v12 & -(__int64)(*(_WORD *)v12 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 392), a2, v23, SnappedDupInfo, v14, v25, v15);
  if ( (MEMORY[0] & 3) == 2 )
  {
    v17 = 0LL;
  }
  else if ( (MEMORY[0] & 3) == 1 )
  {
    v17 = (__int16 *)MEMORY[8];
  }
  else
  {
    v17 = 0LL;
  }
  v18 = *v17;
  if ( (v18 & 0x20) != 0 )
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
  MEMORY[0] &= ~0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v23 + 512) + 64LL) + 136LL));
  v20 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  --*((_WORD *)&v20[6].Next + 4);
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v9 = -1;
  }
  *((_WORD *)&v20[6].Next + 5) += v9;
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
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 320), *(_QWORD *)(v23 + 168), 0LL);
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
  if ( v26 == 1 )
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
