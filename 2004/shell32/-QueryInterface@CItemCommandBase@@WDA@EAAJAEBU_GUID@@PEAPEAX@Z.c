/*
 * XREFs of ?QueryInterface@CItemCommandBase@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CItemCommandBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CItemCommandBase::QueryInterface((CItemCommandBase *)(a1 - 48), a2, a3);
}
