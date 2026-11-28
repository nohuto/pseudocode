/*
 * XREFs of sub_1802776B8 @ 0x1802776B8
 * Callers:
 *     sub_18027720C @ 0x18027720C (sub_18027720C.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802776B8(__int64 a1, IPropertyBag *a2)
{
  PSPropertyBag_Delete(a2, L"FolderType");
  PSPropertyBag_Delete(a2, L"Logo");
  PSPropertyBag_Delete(a2, L"Mode");
  return PSPropertyBag_Delete(a2, L"Vid");
}
