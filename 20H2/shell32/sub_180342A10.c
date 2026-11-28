/*
 * XREFs of sub_180342A10 @ 0x180342A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180342A10(__int64 a1, void *a2)
{
  WELL_KNOWN_SID_TYPE *v3; // rsi
  unsigned int v5; // ebx
  unsigned int v6; // edi

  v3 = (WELL_KNOWN_SID_TYPE *)&unk_1806D3264;
  v5 = 1;
  v6 = 0;
  while ( !IsWellKnownSid(a2, *v3) )
  {
    ++v6;
    v3 += 4;
    if ( v6 >= 4 )
      return v5;
  }
  return (*(_DWORD *)(a1 + 28) & *((_DWORD *)&unk_1806D3260 + 4 * (int)v6)) == 0;
}
