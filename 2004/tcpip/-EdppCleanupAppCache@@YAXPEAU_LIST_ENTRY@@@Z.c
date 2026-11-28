/*
 * XREFs of ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C01B1340
 * Callers:
 *     EdpCleanupAuditWorkQueue @ 0x1C01B0EA4 (EdpCleanupAuditWorkQueue.c)
 *     EdppAppEventsPurgeCallback @ 0x1C01B11E0 (EdppAppEventsPurgeCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall EdppCleanupAppCache(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY **p_Blink; // rcx

  Flink = g_AppInfoCache.Flink;
  while ( Flink != &g_AppInfoCache )
  {
    p_Blink = &Flink[-3].Blink;
    Flink = Flink->Flink;
    if ( p_Blink )
      ExFreePoolWithTag(p_Blink, 0);
  }
  qword_1C020A5E0 = (__int64)&g_AppInfoCache;
  g_AppInfoCache.Flink = &g_AppInfoCache;
}
