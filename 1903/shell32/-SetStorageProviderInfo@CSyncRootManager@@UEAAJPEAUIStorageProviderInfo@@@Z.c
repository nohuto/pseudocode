/*
 * XREFs of ?SetStorageProviderInfo@CSyncRootManager@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DD360
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18009B240 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DD39C (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 */

__int64 __fastcall CSyncRootManager::SetStorageProviderInfo(
        CSyncRootManagerCache **this,
        struct IStorageProviderInfo *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 4));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::SetStorageProviderInfo(this[4], a2);
  return result;
}
