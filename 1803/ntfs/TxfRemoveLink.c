/*
 * XREFs of TxfRemoveLink @ 0x1C0120FB8
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfGetSnappedDupInfo @ 0x1C0023D60 (TxfGetSnappedDupInfo.c)
 *     TxfAddSavedDeletedLink @ 0x1C0023DB8 (TxfAddSavedDeletedLink.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01214AC (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0121680 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, __int64 a5)
{
  __int64 v8; // r12
  __int16 v9; // si
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rdx
  char v14; // r12
  __int64 v15; // rbx
  __int64 SnappedDupInfo; // rax
  __int16 v17; // ax
  __int16 *v18; // r12
  __int16 v19; // ax
  __int16 v20; // ax
  PSLIST_ENTRY v21; // r8
  PSLIST_ENTRY v22; // r8
  __int64 v23; // rax
  __int64 v24; // [rsp+78h] [rbp-70h]
  int v25; // [rsp+80h] [rbp-68h]
  _WORD *v26; // [rsp+88h] [rbp-60h]
  __int64 v27; // [rsp+90h] [rbp-58h]
  __int16 *v28; // [rsp+98h] [rbp-50h]
  __int64 v29; // [rsp+A0h] [rbp-48h]
  __int16 v30; // [rsp+F0h] [rbp+8h]
  __int64 v31; // [rsp+100h] [rbp+18h]

  v8 = *(_QWORD *)(a3 + 24);
  v24 = v8;
  v31 = *(_QWORD *)(a1 + 360);
  v9 = 0;
  v30 = *(_WORD *)(a2 + 174);
  if ( *(_DWORD *)(a1 + 24)
    && *(_WORD *)(a2 + 174) != 1
    && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2152LL)) )
  {
    *(_DWORD *)(a1 + 8) |= 0x100u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634780LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634780LL);
  }
  v10 = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 2 )
    v10 = a3 + 72;
  TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v31, a2, v8, v10, a3);
  NtfsRemoveLink(a1, a2, *(_QWORD *)(a3 + 24), (const void **)(a3 + 72), (__int64)a4, a5);
  v11 = (unsigned __int64)(a4 + 8);
  v12 = a4[8];
  v13 = a4;
  if ( v12 )
    v13 = a4 + 8;
  v27 = (__int64)v13;
  if ( !v12 || (v11 = (unsigned __int64)a4, v14 = 1, !*a4) )
    v14 = 0;
  v15 = v11 & -(__int64)(*(_WORD *)v11 != 0);
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 360), a2, v24, SnappedDupInfo, v14, v27, v15);
  v17 = *v28 & 3;
  if ( v17 == 2 )
  {
    v18 = v28;
  }
  else if ( v17 == 1 )
  {
    v18 = (__int16 *)*((_QWORD *)v28 + 1);
  }
  else
  {
    v18 = 0LL;
  }
  v19 = *v18;
  if ( (_DWORD)v31 || (v19 & 0x20) != 0 )
  {
    v20 = v19 | 0x20;
    *v18 = v20;
    if ( (v20 & 0x40) == 0 )
    {
      *v18 = v20 | 0xC0;
      *((_QWORD *)v18 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v18 + 18) = *(_QWORD *)(a2 + 8);
    }
  }
  *v28 &= ~0x10u;
  if ( v25 )
    goto LABEL_14;
  if ( !v26 )
    goto LABEL_17;
  if ( (*(_BYTE *)v26 & 0x20) != 0 )
LABEL_14:
    *v26 |= 0xE0u;
  if ( v26 )
    *v26 &= ~0x10u;
LABEL_17:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v24 + 512) + 64LL) + 128LL));
  v21 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  --*((_WORD *)&v21[5].Next + 6);
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v9 = -1;
  }
  *((_WORD *)&v21[5].Next + 7) += v9;
  HIDWORD(v21->Next) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 172);
  }
  --*(_WORD *)(a2 + 174);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 304));
  if ( (*(_BYTE *)v18 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 304), *(_QWORD *)(v24 + 168), v29);
  v22 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 304), 1);
  if ( (*(_BYTE *)v18 & 0x20) != 0 )
  {
    v23 = *(_QWORD *)(a2 + 304);
    if ( (*(_DWORD *)(v23 + 4) & 0x80100) == 0 && *((_DWORD *)v18 + 4) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v23 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v24 + 168) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 0x80000u;
      HIDWORD(v22->Next) |= 0x10u;
    }
  }
  if ( v30 == 1 )
  {
    HIDWORD(v22->Next) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 4u;
    HIDWORD(v22->Next) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)&v22[2].Next + 2);
    HIDWORD(v22->Next) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 304) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL));
}
