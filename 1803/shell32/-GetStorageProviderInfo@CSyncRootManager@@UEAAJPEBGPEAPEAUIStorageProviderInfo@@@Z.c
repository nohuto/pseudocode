/*
 * XREFs of ?GetStorageProviderInfo@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180370F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18004BE00 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180370FC8 (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 */

int __fastcall CSyncRootManager::GetStorageProviderInfo(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3)
{
  int result; // eax

  *a3 = 0LL;
  result = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 4));
  if ( result >= 0 )
    return CSyncRootManagerCache::GetStorageProviderInfo(this[4], a2, a3);
  return result;
}
