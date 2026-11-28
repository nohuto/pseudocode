/*
 * XREFs of ??$_Destroy_range@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggregatorEvent@Diagnostics@Microsoft@@0AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DC8D8
 * Callers:
 *     ??$_Uninitialized_move@PEAUAggregatorEvent@Diagnostics@Microsoft@@PEAU123@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DCA78 (--$_Uninitialized_move@PEAUAggregatorEvent@Diagnostics@Microsoft@@PEAU123@V-$allocator@UAggregat.c)
 *     ?_Change_array@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUAggregatorEvent@Diagnostics@Microsoft@@_K1@Z @ 0x1801DE60C (-_Change_array@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Di.c)
 *     ?_Tidy@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801DE850 (-_Tidy@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostic.c)
 *     ?clear@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801DE934 (-clear@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostic.c)
 *     _std::vector_Microsoft::Diagnostics::AggregatorEvent_std::allocator_Microsoft::Diagnostics::AggregatorEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AggregatorEvent_&__::_1_::catch$1 @ 0x1802BD96E (_std--vector_Microsoft--Diagnostics--AggregatorEvent_std--allocator_Microsoft--Diagnostics--Aggr.c)
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18012AB20 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AggregatorEvent>>(
        void **this,
        JsonBuilder *a2)
{
  void **v3; // rbx

  if ( this != (void **)a2 )
  {
    v3 = this;
    do
    {
      JsonBuilder::~JsonBuilder(v3);
      v3 += 3;
    }
    while ( v3 != (void **)a2 );
  }
}
