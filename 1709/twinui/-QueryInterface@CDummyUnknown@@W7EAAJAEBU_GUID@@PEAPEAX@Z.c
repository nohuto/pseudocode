/*
 * XREFs of ?QueryInterface@CDummyUnknown@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180108C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDummyUnknown::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CDummyUnknown::QueryInterface((CDummyUnknown *)(a1 - 8), a2, a3);
}
