/*
 * XREFs of ?RemoveStorageProviderInfo@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803DB530
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1800402F0 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DB56C (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManager::RemoveStorageProviderInfo(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 4));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::RemoveStorageProviderInfo(this[4], a2);
  return result;
}
