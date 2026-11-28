/*
 * XREFs of TxfUpdateDupInfo @ 0x1C017CA38
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C011ECA0 (NtfsUpdateFileNameInParent.c)
 * Callees:
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C017D12C (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfUpdateDupInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // r8

  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 392), a4, a2, a3, a6 != 0, a5, a6);
  v8 = 0LL;
  if ( (MEMORY[0] & 3) != 2 )
  {
    if ( (MEMORY[0] & 3) == 1 )
      v8 = MEMORY[8];
    else
      v8 = 0LL;
  }
  *(_QWORD *)(v8 + 68) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(v8 + 92) &= 0xFFFFB4FF;
  v9 = *(_DWORD *)(v8 + 92) | *(_DWORD *)(a4 + 176) & 0x4B00;
  *(_DWORD *)(v8 + 92) = v9;
  v10 = *(_QWORD *)(a4 + 320);
  if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
  {
    v9 |= 0x800u;
    *(_DWORD *)(v8 + 92) = v9;
    v10 = *(_QWORD *)(a4 + 320);
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
  {
    v9 |= 0x200u;
    *(_DWORD *)(v8 + 92) = v9;
    v10 = *(_QWORD *)(a4 + 320);
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
    *(_DWORD *)(v8 + 92) = v9 | 0x4000;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
}
