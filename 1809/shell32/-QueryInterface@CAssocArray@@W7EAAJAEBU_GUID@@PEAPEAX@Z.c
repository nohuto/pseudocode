/*
 * XREFs of ?QueryInterface@CAssocArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocArray::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocArray::QueryInterface((CAssocArray *)(a1 - 8), a2, a3);
}
