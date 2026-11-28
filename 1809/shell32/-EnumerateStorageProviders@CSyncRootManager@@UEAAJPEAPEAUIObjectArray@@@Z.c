/*
 * XREFs of ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18007D940
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18007D980 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18007FA58 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 */

int __fastcall CSyncRootManager::EnumerateStorageProviders(CSyncRootManagerCache **this, struct IObjectArray **a2)
{
  int result; // eax

  *a2 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 5));
  if ( result >= 0 )
    return CSyncRootManagerCache::EnumerateStorageProviders(this[3], a2);
  return result;
}
