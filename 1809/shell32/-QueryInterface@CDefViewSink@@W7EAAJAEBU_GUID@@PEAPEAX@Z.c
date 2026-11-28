/*
 * XREFs of ?QueryInterface@CDefViewSink@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewSink::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefViewSink::QueryInterface((CDefViewSink *)(a1 - 8), a2, a3);
}
