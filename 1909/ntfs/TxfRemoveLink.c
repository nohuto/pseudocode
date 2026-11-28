/*
 * XREFs of TxfRemoveLink @ 0x1C010FCD8
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 * Callees:
 *     TxfGetSnappedDupInfo @ 0x1C001694C (TxfGetSnappedDupInfo.c)
 *     TxfAddSavedDeletedLink @ 0x1C00169B0 (TxfAddSavedDeletedLink.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C010F348 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01101D8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfMakeTxfFcbLarge @ 0x1C0110868 (TxfMakeTxfFcbLarge.c)
 */

void __fastcall TxfRemoveLink(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, __int64 a5)
{
  __int16 v9; // si
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rdx
  bool v14; // zf
  char v15; // r12
  unsigned __int16 *v16; // rbx
  __int64 SnappedDupInfo; // rax
  _WORD *v18; // rcx
  __int16 v19; // ax
  __int16 *v20; // rbx
  __int16 v21; // ax
  __int16 v22; // ax
  _WORD *v23; // rcx
  PSLIST_ENTRY v24; // r8
  PSLIST_ENTRY v25; // r8
  __int64 v26; // rax
  int v27; // [rsp+40h] [rbp-A8h]
  __int64 v28; // [rsp+78h] [rbp-70h]
  int v29; // [rsp+80h] [rbp-68h] BYREF
  _WORD *v30; // [rsp+88h] [rbp-60h] BYREF
  unsigned __int16 *v31; // [rsp+90h] [rbp-58h]
  __int16 *v32; // [rsp+98h] [rbp-50h] BYREF
  __int64 v33[9]; // [rsp+A0h] [rbp-48h] BYREF
  __int16 v34; // [rsp+F0h] [rbp+8h]
  __int64 v35; // [rsp+100h] [rbp+18h] BYREF

  v28 = *(_QWORD *)(a3 + 24);
  v33[1] = v28;
  v35 = *(_QWORD *)(a1 + 392);
  v9 = 0;
  v34 = *(_WORD *)(a2 + 190);
  if ( *(_DWORD *)(a1 + 24)
    && *(_WORD *)(a2 + 190) != 1
    && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2634789LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2634789LL);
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
  v31 = v13;
  if ( !v12 || (v11 = (unsigned __int64)a4, v14 = *a4 == 0, v15 = 1, v14) )
    v15 = 0;
  v16 = (unsigned __int16 *)(v11 & -(__int64)(*(_WORD *)v11 != 0));
  SnappedDupInfo = TxfGetSnappedDupInfo(a2);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    a2,
    v28,
    SnappedDupInfo,
    v15,
    v31,
    v16,
    v27,
    &v32,
    &v30,
    &v35,
    &v29,
    v33);
  v18 = v32;
  v19 = *v32 & 3;
  if ( v19 == 2 )
  {
    v20 = v32;
  }
  else if ( v19 == 1 )
  {
    v20 = (__int16 *)*((_QWORD *)v32 + 1);
  }
  else
  {
    v20 = 0LL;
  }
  v21 = *v20;
  if ( (_DWORD)v35 || (v21 & 0x20) != 0 )
  {
    v22 = v21 | 0x20;
    *v20 = v22;
    if ( (v22 & 0x40) == 0 )
    {
      *v20 = v22 | 0xC0;
      *((_QWORD *)v20 + 2) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v20 + 18) = *(_QWORD *)(a2 + 8);
    }
  }
  *v18 &= ~0x10u;
  v23 = v30;
  if ( v29 )
    goto LABEL_14;
  if ( !v30 )
    goto LABEL_17;
  if ( (*(_BYTE *)v30 & 0x20) != 0 )
LABEL_14:
    *v30 |= 0xE0u;
  if ( v23 )
    *v23 &= ~0x10u;
LABEL_17:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v28 + 512) + 64LL) + 136LL));
  v24 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
  --*((_WORD *)&v24[6].Next + 4);
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    v9 = -1;
  }
  *((_WORD *)&v24[6].Next + 5) += v9;
  HIDWORD(v24->Next) |= 2u;
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*(_WORD *)(a2 + 188);
  }
  --*(_WORD *)(a2 + 190);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a2 + 320));
  if ( (*(_BYTE *)v20 & 0x20) != 0 )
    TxfAddSavedDeletedLink(*(_QWORD *)(a2 + 320), *(_QWORD *)(v28 + 168), v33[0]);
  v25 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
  if ( (*(_BYTE *)v20 & 0x20) != 0 )
  {
    v26 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v26 + 4) & 0x80100) == 0 && *((_DWORD *)v20 + 4) == *(_DWORD *)(a2 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(v26 + 48) + 48LL) = *(_QWORD *)(*(_QWORD *)(v28 + 168) + 8LL);
      *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x80000u;
      HIDWORD(v25->Next) |= 0x10u;
    }
  }
  if ( v34 == 1 )
  {
    HIDWORD(v25->Next) |= 8u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 4u;
    HIDWORD(v25->Next) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x200000u;
  }
  if ( (*(_DWORD *)(a3 + 4) & 1) == 0
    && ((*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) == 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 4LL) & 0x20) == 0) )
  {
    --*((_DWORD *)&v25[2].Next + 2);
    HIDWORD(v25->Next) |= 4u;
    --*(_DWORD *)(*(_QWORD *)(a2 + 320) + 20LL);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
}
