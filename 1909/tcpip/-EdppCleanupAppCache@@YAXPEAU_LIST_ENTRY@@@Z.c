/*
 * XREFs of ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C01BCC6C
 * Callers:
 *     EdpCleanupAuditWorkQueue @ 0x1C01BC868 (EdpCleanupAuditWorkQueue.c)
 *     EdppAppEventsPurgeCallback @ 0x1C01BCB10 (EdppAppEventsPurgeCallback.c)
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
  qword_1C020C418 = (__int64)&g_AppInfoCache;
  g_AppInfoCache.Flink = &g_AppInfoCache;
}
