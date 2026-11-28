/*
 * XREFs of sub_180471290 @ 0x180471290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_180471290(__int64 a1)
{
  char result; // al

  if ( *(_DWORD *)(a1 + 4) != 3 )
    return 0;
  result = 1;
  if ( *(_DWORD *)(a1 + 20) != 1 )
    return 0;
  return result;
}
