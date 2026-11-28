/*
 * XREFs of ?EdpCleanupAppWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C01B8D58
 * Callers:
 *     EdpCleanupAuditWorkQueue @ 0x1C01B8FCC (EdpCleanupAuditWorkQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall EdpCleanupAppWorkItemList(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v2; // rcx

  Flink = g_AuditAppWork.Flink;
  while ( Flink != &g_AuditAppWork )
  {
    v2 = Flink - 1;
    Flink = Flink->Flink;
    if ( v2 )
      ExFreePoolWithTag(v2, 0);
  }
  qword_1C02087C8 = (__int64)&g_AuditAppWork;
  g_AuditAppWork.Flink = &g_AuditAppWork;
}
