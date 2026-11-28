/*
 * XREFs of sub_1804B8400 @ 0x1804B8400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804B8400(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  return IUnknown_QueryService(*(IUnknown **)(a1 - 40), a2, a3, a4);
}
