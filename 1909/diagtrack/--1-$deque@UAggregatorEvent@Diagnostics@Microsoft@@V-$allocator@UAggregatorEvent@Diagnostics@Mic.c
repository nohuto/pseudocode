/*
 * XREFs of ??1?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18007D0B4
 * Callers:
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager_::_1_::dtor$9 @ 0x1800F1B96 (_Microsoft--Diagnostics--ManagedAggregatorManager--ManagedAggregatorManager_--_1_--dtor$9.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18008A8F0 (-_Tidy@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostics.c)
 */

void __fastcall std::deque<Microsoft::Diagnostics::AggregatorEvent>::~deque<Microsoft::Diagnostics::AggregatorEvent>(
        void **a1)
{
  std::deque<Microsoft::Diagnostics::AggregatorEvent>::_Tidy();
  std::_Deallocate<16,0>(*a1, 0x10uLL);
  *a1 = 0LL;
}
