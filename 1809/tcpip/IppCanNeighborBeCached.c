/*
 * XREFs of IppCanNeighborBeCached @ 0x1C006EA98
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 * Callees:
 *     <none>
 */

char __fastcall IppCanNeighborBeCached(__int64 a1)
{
  char v1; // dl
  char result; // al

  v1 = *(_BYTE *)(a1 + 69);
  result = 1;
  if ( (v1 & 1) != 0 || (v1 & 8) == 0 )
    return 0;
  return result;
}
