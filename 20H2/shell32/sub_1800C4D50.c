/*
 * XREFs of sub_1800C4D50 @ 0x1800C4D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800C4D50(__int64 a1, const IID *a2, void **a3)
{
  return IUnknown_GetSite(*(IUnknown **)(a1 + 24), a2, a3);
}
