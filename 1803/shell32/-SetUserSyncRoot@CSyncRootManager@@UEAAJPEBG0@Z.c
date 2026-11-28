/*
 * XREFs of ?SetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x180374550
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18004BE00 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180374594 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSyncRootManager::SetUserSyncRoot(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 4));
  if ( (int)result >= 0 )
    return CSyncRootManagerCache::SetUserSyncRoot(this[4], a2, a3);
  return result;
}
