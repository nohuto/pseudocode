/*
 * XREFs of TxfUseCurrentFileInfo @ 0x1C010EAD4
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0023130 (NtfsFillNetworkOpenInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 *     NtfsFindPrefix @ 0x1C010F090 (NtfsFindPrefix.c)
 *     TxfGetCurrentFileInfo @ 0x1C0112EB4 (TxfGetCurrentFileInfo.c)
 *     NtfsGetReparsePoint @ 0x1C012DC88 (NtfsGetReparsePoint.c)
 *     NtfsQueryStatInfo @ 0x1C0135CE0 (NtfsQueryStatInfo.c)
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

  v5 = *(_QWORD *)(a2 + 320);
  v9 = 1;
  v10 = 0;
  if ( v5 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v5 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
      v10 = 1;
    }
    v11 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      v13 = *(_QWORD *)(v11 + 24);
      if ( v13 )
      {
        if ( a3 )
        {
          v9 = a4 == *(_QWORD *)(*(_QWORD *)(v11 + 24) + 232LL);
        }
        else if ( *(_QWORD *)(a1 + 392) != v13 )
        {
          v9 = 0;
        }
      }
    }
    if ( v10 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  }
  return v9;
}
