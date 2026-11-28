/*
 * XREFs of sub_18031CC60 @ 0x18031CC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18031CC60(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  return IUnknown_QueryService(*(IUnknown **)(a1 - 8), a2, a3, a4);
}
