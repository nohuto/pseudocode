/*
 * XREFs of ?allocate@?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@_K@Z @ 0x1801DA7EC
 * Callers:
 *     ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1801DA9B0 (--$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Dia.c)
 *     ?_Reallocate_exactly@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801DC820 (-_Reallocate_exactly@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEv.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::allocator<Microsoft::Diagnostics::AggregatorEvent>::allocate(__int64 a1, unsigned __int64 a2)
{
  size_t v2; // rcx

  v2 = 24 * a2;
  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    v2 = -1LL;
  return std::_Allocate<16,std::_Default_allocate_traits,0>(v2);
}
