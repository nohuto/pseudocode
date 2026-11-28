/*
 * XREFs of NtfsCalculateNamedBytes @ 0x1C000B42C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetFirstRestartTable @ 0x1C00C9300 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00CA390 (NtfsGetNextRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rax
  unsigned int v4; // r11d

  v2 = a2 + 816;
  for ( i = NtfsGetFirstRestartTable(a2 + 816); i; i = NtfsGetNextRestartTable(v2, i) )
    *(_BYTE *)(i + 12) = 0;
  return v4;
}
