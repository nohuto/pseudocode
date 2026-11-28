/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandStoreShimBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommandStoreShimBase::QueryInterface((CCommandStoreShimBase *)(a1 - 16), a2, a3);
}
