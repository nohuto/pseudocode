/*
 * XREFs of ??1?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180182208
 * Callers:
 *     ??1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182740 (--1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager_::_1_::dtor$10 @ 0x1802BE807 (_Microsoft--Diagnostics--ManagedAggregatorManager--ManagedAggregatorManager_--_1_--dtor$10.c)
 * Callees:
 *     ?_Tidy@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18018B720 (-_Tidy@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostics.c)
 */

void __fastcall std::deque<Microsoft::Diagnostics::AggregatorEvent>::~deque<Microsoft::Diagnostics::AggregatorEvent>(
        char **a1)
{
  char *v2; // rcx

  std::deque<Microsoft::Diagnostics::AggregatorEvent>::_Tidy();
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x10);
}
