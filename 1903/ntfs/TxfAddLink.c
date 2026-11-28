/*
 * XREFs of TxfAddLink @ 0x1C014D1A4
 * Callers:
 *     TxfAddLinkForRename @ 0x1C00D455C (TxfAddLinkForRename.c)
 *     TxfAddHardLink @ 0x1C022C78C (TxfAddHardLink.c)
 * Callees:
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C00D2F58 (TxfInsertNamesIntoParentIsoTree.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 */

void TxfAddLink(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 *a5, unsigned __int16 *a6, ...)
{
  PSLIST_ENTRY v9; // rbx
  __int64 v10; // [rsp+40h] [rbp-48h]
  int v11; // [rsp+90h] [rbp+8h] BYREF
  __int16 *v12; // [rsp+98h] [rbp+10h] BYREF
  __int16 *v13; // [rsp+A0h] [rbp+18h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va, a6);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    a2,
    a3,
    a4 + 8,
    *(_BYTE *)(a4 + 65),
    a5,
    a6,
    v10,
    &v12,
    &v13,
    &v11,
    (int *)va,
    0LL);
  *v12 |= 0x10u;
  if ( v13 )
    *v13 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
  v9 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  ++*((_DWORD *)&v9[2].Next + 2);
  HIDWORD(v9->Next) |= 4u;
  ++*(_DWORD *)(*(_QWORD *)(a2 + 320) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
}
