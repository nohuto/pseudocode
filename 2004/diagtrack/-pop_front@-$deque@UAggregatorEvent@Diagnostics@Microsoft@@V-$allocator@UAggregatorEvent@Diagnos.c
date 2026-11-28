/*
 * XREFs of ?pop_front@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801DB034
 * Callers:
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015C108 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DA8D8 (-DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180127370 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall std::deque<Microsoft::Diagnostics::AggregatorEvent>::pop_front(_QWORD *a1)
{
  JsonBuilder::~JsonBuilder(*(void ***)(a1[1] + 8 * (a1[3] & (a1[2] - 1LL))));
  if ( a1[4]-- == 1LL )
    a1[3] = 0LL;
  else
    ++a1[3];
}
