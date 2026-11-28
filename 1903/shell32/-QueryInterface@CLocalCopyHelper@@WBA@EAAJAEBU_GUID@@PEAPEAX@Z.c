/*
 * XREFs of ?QueryInterface@CLocalCopyHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLocalCopyHelper::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CLocalCopyHelper::QueryInterface((CLocalCopyHelper *)(a1 - 16), a2, a3);
}
