/*
 * XREFs of EdppAppEventsPurgeCallback @ 0x1C01A23C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C01A250C (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 */

__int64 EdppAppEventsPurgeCallback()
{
  struct _LIST_ENTRY *v0; // rcx

  if ( g_WorkQueueInitialized )
  {
    byte_1C01ED66C = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_1C01ED66C);
  }
  return 0LL;
}
