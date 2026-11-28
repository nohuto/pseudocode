/*
 * XREFs of TxfCheckOpenThroughDeletedComponent @ 0x1C01AFE90
 * Callers:
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfCheckOpenThroughDeletedComponent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  char v6; // bl
  __int64 v7; // rax
  __int64 v8; // rdx

  if ( (*(_DWORD *)(a1 + 396) & 0x480008) != 0 )
    return 1;
  v5 = *(_QWORD *)(a3 + 304);
  v6 = 1;
  if ( v5 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 128), 1u);
    v5 = *(_QWORD *)(a3 + 304);
  }
  v7 = *(_QWORD *)(a2 + 168);
  if ( v7 && v5 && (v8 = *(_QWORD *)(v5 + 24)) != 0 && *(_QWORD *)(v8 + 232) != v7 )
  {
    *(_DWORD *)(a2 + 140) |= 0x400000u;
    v5 = *(_QWORD *)(a3 + 304);
  }
  else
  {
    v6 = 0;
  }
  if ( v5 )
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 128));
  return v6;
}
