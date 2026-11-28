/*
 * XREFs of ?QueryInterface@CMultiComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultiComplete::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMultiComplete::QueryInterface((CMultiComplete *)(a1 - 8), a2, a3);
}
