/*
 * XREFs of NtfsFilterVcbForDeletion @ 0x1C0178220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall NtfsFilterVcbForDeletion(__int64 a1, __int64 a2)
{
  int v2; // ecx
  char result; // al

  v2 = *(_DWORD *)(a2 + 4);
  result = 1;
  if ( (v2 & 1) != 0 || *(_DWORD *)(a2 + 260) || *(_DWORD *)(a2 + 280) || (v2 & 0x40000800) != 0x800 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x40000000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xBFFFFFFF);
    return 0;
  }
  return result;
}
