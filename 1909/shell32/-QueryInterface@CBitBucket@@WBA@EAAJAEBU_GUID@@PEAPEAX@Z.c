/*
 * XREFs of ?QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucket::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 16), a2, a3);
}
