/*
 * XREFs of TxfUpdateDupInfo @ 0x1C014C858
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00E6DE0 (NtfsUpdateFileNameInParent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C00D2F58 (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfUpdateDupInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  __int16 *v8; // rdx
  __int16 v9; // ax
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // [rsp+40h] [rbp-58h]
  int v13; // [rsp+74h] [rbp-24h] BYREF
  int v14; // [rsp+78h] [rbp-20h] BYREF
  __int16 *v15; // [rsp+80h] [rbp-18h] BYREF
  __int16 *v16; // [rsp+88h] [rbp-10h] BYREF

  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    a4,
    a2,
    a3,
    a6 != 0LL,
    a5,
    a6,
    v12,
    &v15,
    &v16,
    &v13,
    &v14,
    0LL);
  if ( v13 )
    *v15 |= 0x30u;
  if ( v14 )
    *v16 |= 0x30u;
  v8 = v15;
  v9 = *v15 & 3;
  if ( v9 != 2 )
  {
    if ( v9 == 1 )
      v8 = (__int16 *)*((_QWORD *)v15 + 1);
    else
      v8 = 0LL;
  }
  *(_QWORD *)(v8 + 34) = *(_QWORD *)(a4 + 152);
  *((_DWORD *)v8 + 23) &= 0xFFFFB4FF;
  v10 = *((_DWORD *)v8 + 23) | *(_DWORD *)(a4 + 176) & 0x4B00;
  *((_DWORD *)v8 + 23) = v10;
  v11 = *(_QWORD *)(a4 + 320);
  if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
  {
    v10 |= 0x800u;
    *((_DWORD *)v8 + 23) = v10;
    v11 = *(_QWORD *)(a4 + 320);
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    v10 |= 0x200u;
    *((_DWORD *)v8 + 23) = v10;
    v11 = *(_QWORD *)(a4 + 320);
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x40) != 0 )
    *((_DWORD *)v8 + 23) = v10 | 0x4000;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
}
