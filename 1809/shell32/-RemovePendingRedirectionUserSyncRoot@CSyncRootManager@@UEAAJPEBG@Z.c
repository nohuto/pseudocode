/*
 * XREFs of ?RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x1803DC990
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18007FA58 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DC9CC (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManager::RemovePendingRedirectionUserSyncRoot(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 4));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::RemovePendingRedirectionUserSyncRoot(this[4], a2);
  return result;
}
