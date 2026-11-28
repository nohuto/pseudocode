/*
 * XREFs of NtfsGetNtfsTierForFcb @ 0x1C00B80A8
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetNtfsTierForFcb(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  if ( (*(_DWORD *)(a1 + 4) & 0x8000) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 88);
  }
  else
  {
    v1 = *(_QWORD *)(a1 + 88);
    if ( (*(_DWORD *)(a1 + 4) & 0x100) != 0 || *(_BYTE *)(a1 + 216) == 2 )
    {
      v2 = *(_QWORD *)(v1 + 528);
      goto LABEL_5;
    }
  }
  v2 = *(_QWORD *)(v1 + 520);
LABEL_5:
  if ( !v2 )
  {
    v2 = *(_QWORD *)(v1 + 528);
    if ( !v2 )
      return *(_QWORD *)(v1 + 520);
  }
  return v2;
}
