/*
 * XREFs of ?QueryInterface@CItemStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CItemStore::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CItemStore::QueryInterface((CItemStore *)(a1 - 8), a2, a3);
}
