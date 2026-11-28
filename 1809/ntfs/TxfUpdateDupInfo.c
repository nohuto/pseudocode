/*
 * XREFs of TxfUpdateDupInfo @ 0x1C014CB80
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00D7A48 (NtfsUpdateFileNameInParent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C014CCF8 (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfUpdateDupInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdx
  __int16 v9; // ax
  int v10; // ecx
  __int64 v11; // r8
  int v12; // [rsp+74h] [rbp-24h]
  int v13; // [rsp+78h] [rbp-20h]
  __int64 v14; // [rsp+80h] [rbp-18h]
  _WORD *v15; // [rsp+88h] [rbp-10h]

  TxfInsertNamesIntoParentIsoTree(a1, *(_QWORD *)(a1 + 360), a4, a2, a3, a6 != 0, a5, a6);
  if ( v12 )
    *(_WORD *)v14 |= 0x30u;
  if ( v13 )
    *v15 |= 0x30u;
  v8 = v14;
  v9 = *(_WORD *)v14 & 3;
  if ( v9 != 2 )
  {
    if ( v9 == 1 )
      v8 = *(_QWORD *)(v14 + 8);
    else
      v8 = 0LL;
  }
  *(_QWORD *)(v8 + 68) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(v8 + 92) &= 0xFFFFB4FF;
  v10 = *(_DWORD *)(v8 + 92) | *(_DWORD *)(a4 + 176) & 0x4B00;
  *(_DWORD *)(v8 + 92) = v10;
  v11 = *(_QWORD *)(a4 + 320);
  if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
  {
    v10 |= 0x800u;
    *(_DWORD *)(v8 + 92) = v10;
    v11 = *(_QWORD *)(a4 + 320);
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    v10 |= 0x200u;
    *(_DWORD *)(v8 + 92) = v10;
    v11 = *(_QWORD *)(a4 + 320);
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x40) != 0 )
    *(_DWORD *)(v8 + 92) = v10 | 0x4000;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
}
