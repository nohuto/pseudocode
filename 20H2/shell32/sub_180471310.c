/*
 * XREFs of sub_180471310 @ 0x180471310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_180471310(__int64 a1)
{
  char result; // al

  if ( *(_DWORD *)(a1 + 4) != 2 )
    return 0;
  result = 1;
  if ( *(_DWORD *)(a1 + 12) != 1 )
    return 0;
  return result;
}
