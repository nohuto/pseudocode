/*
 * XREFs of sub_1804712E0 @ 0x1804712E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_1804712E0(__int64 a1)
{
  char result; // al

  if ( *(_DWORD *)(a1 + 4) != 4 )
    return 0;
  result = 1;
  if ( *(_DWORD *)(a1 + 12) != 1 )
    return 0;
  return result;
}
