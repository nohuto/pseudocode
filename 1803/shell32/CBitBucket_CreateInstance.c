/*
 * XREFs of CBitBucket_CreateInstance @ 0x180291190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBitBucket_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CBitBucket::CreateInstance(a1, a2, a3);
}
