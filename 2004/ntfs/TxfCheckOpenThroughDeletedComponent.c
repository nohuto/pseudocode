/*
 * XREFs of TxfCheckOpenThroughDeletedComponent @ 0x1C02061D4
 * Callers:
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsFindStartingNode @ 0x1C00E8DE0 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfCheckOpenThroughDeletedComponent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  char v6; // bl
  __int64 v7; // rax
  __int64 v8; // rdx

  if ( (*(_DWORD *)(a1 + 428) & 0x480008) != 0 )
    return 1;
  v5 = *(_QWORD *)(a3 + 320);
  v6 = 1;
  if ( v5 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 136), 1u);
    v5 = *(_QWORD *)(a3 + 320);
  }
  v7 = *(_QWORD *)(a2 + 184);
  if ( v7 && v5 && (v8 = *(_QWORD *)(v5 + 24)) != 0 && *(_QWORD *)(v8 + 232) != v7 )
  {
    *(_DWORD *)(a2 + 156) |= 0x400000u;
    v5 = *(_QWORD *)(a3 + 320);
  }
  else
  {
    v6 = 0;
  }
  if ( v5 )
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 136));
  return v6;
}
