/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandStoreShimBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommandStoreShimBase::QueryInterface((CCommandStoreShimBase *)(a1 - 40), a2, a3);
}
