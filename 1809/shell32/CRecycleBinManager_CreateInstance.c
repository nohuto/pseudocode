/*
 * XREFs of CRecycleBinManager_CreateInstance @ 0x180055700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CRecycleBinManager_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CRecycleBinManager::CreateInstance(a1, a2, a3);
}
