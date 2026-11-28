/*
 * XREFs of NtfsIsReparseRequired @ 0x1C00AD680
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1C00FD9C0 (NtfsFindPrefix.c)
 * Callees:
 *     TxfGetCurrentFileInfo @ 0x1C011700C (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0126D74 (NtfsLookupOpenReparseEcp.c)
 */

bool __fastcall NtfsIsReparseRequired(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // bl
  unsigned int CurrentFileInfo; // eax
  char IsNonEmptyDirectoryReparsePointAllowed; // al
  char v9; // cl
  char v10; // al
  __int64 v11; // rdx
  int v12; // ecx
  bool v13; // zf

  v5 = 0;
  if ( (TxfGetCurrentFileInfo(a1, *(_QWORD *)(a2 + 96), 1, 1, *(_QWORD *)(a2 + 184)) & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a2 + 96), 0, 1, *(_QWORD *)(a2 + 184));
    NtfsLookupOpenReparseEcp(a1, a2, CurrentFileInfo, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 176LL) & 0x10000000) == 0
      || (IsNonEmptyDirectoryReparsePointAllowed = FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(a2 + 200)),
          v9 = 1,
          !IsNonEmptyDirectoryReparsePointAllowed) )
    {
      v9 = 0;
    }
    if ( !*(_WORD *)a3 || (v10 = 0, **(_WORD **)(a3 + 8) == 58) )
      v10 = 1;
    if ( !v9 )
    {
      v11 = *(_QWORD *)(a2 + 216);
      if ( !v10 )
      {
        if ( !v11 )
          return 1;
        v13 = (*(_DWORD *)(v11 + 20) & 0x10) == 0;
LABEL_17:
        if ( v13 )
          return v5;
        return 1;
      }
      v12 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL);
      if ( !v11 )
        return (v12 & 0x200000) == 0;
      if ( (v12 & 0x200000) == 0 || (*(_DWORD *)(v11 + 20) & 0x40) != 0 )
      {
        v13 = (*(_DWORD *)(v11 + 20) & 0x20) == 0;
        goto LABEL_17;
      }
    }
  }
  return v5;
}
