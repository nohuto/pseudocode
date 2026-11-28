/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVersionPropertyStore::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CVersionPropertyStore::QueryInterface((CVersionPropertyStore *)(a1 - 16), a2, a3);
}
