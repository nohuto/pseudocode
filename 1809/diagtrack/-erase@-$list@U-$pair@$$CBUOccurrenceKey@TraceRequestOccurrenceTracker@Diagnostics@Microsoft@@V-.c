/*
 * XREFs of ?erase@?$list@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1801A49DC
 * Callers:
 *     ??$_Insert@AEAU?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@1@@Z @ 0x1801A3C58 (--$_Insert@AEAU-$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V-.c)
 *     _std::_Hash_std::_Umap_traits_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_std::vector_unsigned_long_std::allocator_unsigned_long____std::_Uhash_compare_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash_std::equal_to_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey____std::allocator_std::pair_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_const__std::vector_unsigned_long_std::allocator_unsigned_long________0___::_Insert_std::pair_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_const__std::vector_unsigned_long_std::allocator_unsigned_long______&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey_const__std::vector_unsigned_long_std::allocator_unsigned_long______________::_1_::catch$54 @ 0x1801A3D8B (_std--_Hash_std--_Umap_traits_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--OccurrenceK.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1801A4798 (-erase@-$_Hash@V-$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsof.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 */

_QWORD *__fastcall std::list<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v3; // rbx

  v3 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --*(_QWORD *)(a1 + 8);
  std::vector<unsigned int>::_Tidy((__int64)(a3 + 5));
  std::_Deallocate<16,0>(a3, (const struct std::nothrow_t *)0x40);
  *a2 = v3;
  return a2;
}
