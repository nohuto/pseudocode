/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ECE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPropertyControlBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPropertyControlBase::QueryInterface((CPropertyControlBase *)(a1 - 16), a2, a3);
}
