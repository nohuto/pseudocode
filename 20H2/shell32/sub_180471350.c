/*
 * XREFs of sub_180471350 @ 0x180471350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_180471350(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 4) == 2 )
    return *(_DWORD *)(a1 + 12) == 0;
  return result;
}
