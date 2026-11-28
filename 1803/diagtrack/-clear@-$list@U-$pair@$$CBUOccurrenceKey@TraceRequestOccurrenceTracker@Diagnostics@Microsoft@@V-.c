/*
 * XREFs of ?clear@?$list@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18014B2A0
 * Callers:
 *     ??1?$list@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180148904 (--1-$list@U-$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V-$vec.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180148928 (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801489CC (--1TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@Z @ 0x180152520 (-erase@-$_Hash@V-$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnos_ea_180152520.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@PEAX@2@@Z @ 0x18014B278 (-_Freenode@-$_List_buy@U-$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Micr.c)
 */

void __fastcall std::list<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>::clear(
        __int64 a1)
{
  char *v2; // rdx
  char *v3; // rbx

  v2 = **(char ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(char **)a1 )
  {
    do
    {
      v3 = *(char **)v2;
      std::_List_buy<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>::_Freenode(
        a1,
        v2);
      v2 = v3;
    }
    while ( v3 != *(char **)a1 );
  }
}
