/*
 * XREFs of TxfAddLink @ 0x1C014AED8
 * Callers:
 *     TxfAddLinkForRename @ 0x1C01508D0 (TxfAddLinkForRename.c)
 *     TxfAddHardLink @ 0x1C0221654 (TxfAddHardLink.c)
 * Callees:
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C014CCF8 (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfAddLink(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  PSLIST_ENTRY v9; // rbx
  _WORD *v10; // [rsp+98h] [rbp+10h]
  _WORD *v11; // [rsp+A0h] [rbp+18h]

  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 360), a2, a3, a4 + 8, *(_BYTE *)(a4 + 65), a5, a6);
  *v10 |= 0x10u;
  if ( v11 )
    *v11 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
  v9 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  ++*((_DWORD *)&v9[2].Next + 2);
  HIDWORD(v9->Next) |= 4u;
  ++*(_DWORD *)(*(_QWORD *)(a2 + 320) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
}
