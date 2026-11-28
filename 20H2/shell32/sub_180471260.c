/*
 * XREFs of sub_180471260 @ 0x180471260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_180471260(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 4) == 3 )
    return *(_DWORD *)(a1 + 20) == 0;
  return result;
}
