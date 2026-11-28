/*
 * XREFs of sub_1803C6810 @ 0x1803C6810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803C6810(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  return IUnknown_QueryService(*(IUnknown **)(a1 - 24), a2, a3, a4);
}
