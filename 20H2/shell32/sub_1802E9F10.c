/*
 * XREFs of sub_1802E9F10 @ 0x1802E9F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802E9F10(__int64 a1, IUnknown *a2, IUnknown *a3)
{
  IUnknown_Set((IUnknown **)(a1 + 80), a2);
  IUnknown_Set((IUnknown **)(a1 + 88), a3);
  return SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 112));
}
