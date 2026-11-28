/*
 * XREFs of NtfsCalculateNamedBytes @ 0x1C00062D8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetNextRestartTable @ 0x1C00C8020 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C8158 (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 i; // rax
  unsigned __int16 v5; // cx

  v2 = a2 + 824;
  v3 = 0;
  for ( i = NtfsGetFirstRestartTable(a2 + 824); i; i = NtfsGetNextRestartTable(v2, i) )
  {
    *(_BYTE *)(i + 12) = 0;
    v5 = *(_WORD *)(*(_QWORD *)(i + 32) + 32LL);
    if ( v5 )
      v3 += v5 + 6;
  }
  return v3;
}
