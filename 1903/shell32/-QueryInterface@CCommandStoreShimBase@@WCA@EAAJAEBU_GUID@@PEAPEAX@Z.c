/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandStoreShimBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommandStoreShimBase::QueryInterface((CCommandStoreShimBase *)(a1 - 32), a2, a3);
}
