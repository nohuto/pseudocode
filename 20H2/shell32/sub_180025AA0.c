/*
 * XREFs of sub_180025AA0 @ 0x180025AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180025AA0(__int64 a1, IUnknown *a2)
{
  return SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 1096));
}
