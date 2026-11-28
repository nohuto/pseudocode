/*
 * XREFs of ?QueryInterface@CItemCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CItemCommandBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CItemCommandBase::QueryInterface((CItemCommandBase *)(a1 - 32), a2, a3);
}
