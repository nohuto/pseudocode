/*
 * XREFs of EdpCleanupAuditWorkQueue @ 0x1C01BCDA8
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00A81FC (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C016D1F8 (WfpAleShutdownIo.c)
 * Callees:
 *     ?EdpCleanupAppWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C01BCB7C (-EdpCleanupAppWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z.c)
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C01BD1AC (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 */

void EdpCleanupAuditWorkQueue()
{
  struct _LIST_ENTRY *v0; // rcx
  struct _LIST_ENTRY *v1; // rcx

  if ( g_WorkQueueInitialized )
  {
    byte_1C020E914 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    if ( g_hEdpPurgeWnfEvtHandle )
      ExUnsubscribeWnfStateChange();
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_1C020E914);
    OldIrql = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
    EdpCleanupAppWorkItemList(v1);
    g_AuditAppWorkItem = 0;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    g_WorkQueueInitialized = 0;
  }
}
