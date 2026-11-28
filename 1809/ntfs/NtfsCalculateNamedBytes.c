/*
 * XREFs of NtfsCalculateNamedBytes @ 0x1C000F560
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetNextRestartTable @ 0x1C00DB4D0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C0126B5C (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 i; // rax
  unsigned int v3; // r10d
  __int64 v4; // r11

  for ( i = NtfsGetFirstRestartTable(a2 + 816); i; i = NtfsGetNextRestartTable(v4, i) )
    *(_BYTE *)(i + 12) = 0;
  return v3;
}
