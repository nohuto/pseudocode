/*
 * XREFs of TxfUseCurrentFileInfo @ 0x1C01152F0
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C000B490 (NtfsFillNetworkOpenInfo.c)
 *     NtfsGetReparsePoint @ 0x1C00CEDC4 (NtfsGetReparsePoint.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     TxfGetCurrentFileInfo @ 0x1C0113758 (TxfGetCurrentFileInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall TxfUseCurrentFileInfo(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rcx
  BOOL v9; // ebx
  int v10; // esi
  __int64 v11; // rcx
  __int64 v13; // rax

  v5 = *(_QWORD *)(a2 + 304);
  v9 = 1;
  v10 = 0;
  if ( v5 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v5 + 128)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 128LL), 1u);
      v10 = 1;
    }
    v11 = *(_QWORD *)(a2 + 304);
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      v13 = *(_QWORD *)(v11 + 24);
      if ( v13 )
      {
        if ( a3 )
        {
          v9 = a4 == *(_QWORD *)(*(_QWORD *)(v11 + 24) + 232LL);
        }
        else if ( *(_QWORD *)(a1 + 360) != v13 )
        {
          v9 = 0;
        }
      }
    }
    if ( v10 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 128));
  }
  return v9;
}
