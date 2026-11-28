/*
 * XREFs of CBitBucket_CreateInstance @ 0x18003DAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CBitBucket_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CBitBucket::CreateInstance(a1, a2, a3);
}
