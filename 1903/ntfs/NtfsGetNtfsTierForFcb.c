/*
 * XREFs of NtfsGetNtfsTierForFcb @ 0x1C00BBED8
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetNtfsTierForFcb(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl
  __int64 v3; // rcx

  if ( (*(_DWORD *)(a1 + 4) & 0x8000) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 96);
  }
  else
  {
    v1 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(a1 + 4) & 0x100) != 0 || (v2 = *(_BYTE *)(a1 + 224), v2 == 2) || byte_1C008EEBA == 1 && v2 != 1 )
    {
      v3 = *(_QWORD *)(v1 + 536);
      goto LABEL_6;
    }
  }
  v3 = *(_QWORD *)(v1 + 528);
LABEL_6:
  if ( !v3 )
  {
    v3 = *(_QWORD *)(v1 + 536);
    if ( !v3 )
      return *(_QWORD *)(v1 + 528);
  }
  return v3;
}
