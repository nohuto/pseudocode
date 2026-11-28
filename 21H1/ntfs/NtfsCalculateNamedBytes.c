/*
 * XREFs of NtfsCalculateNamedBytes @ 0x1C0022A4C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetNextRestartTable @ 0x1C014BDE0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014BE20 (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 i; // rax
  __int64 v5; // r8
  int v6; // ecx

  v2 = a2 + 832;
  v3 = 0;
  for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(v2, i, v5) )
  {
    *(_BYTE *)(i + 12) = 0;
    v6 = *(unsigned __int16 *)(*(_QWORD *)(i + 32) + 32LL);
    if ( (_WORD)v6 )
      v3 += v6 + 6;
  }
  return v3;
}
