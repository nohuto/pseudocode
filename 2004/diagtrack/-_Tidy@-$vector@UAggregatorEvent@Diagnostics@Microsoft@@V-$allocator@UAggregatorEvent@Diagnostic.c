/*
 * XREFs of ?_Tidy@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801DD110
 * Callers:
 *     ??1?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801DB7A0 (--1-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostics@Mi.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DB7AC (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DBE10 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggregatorEvent@Diagnostics@Microsoft@@0AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DB198 (--$_Destroy_range@V-$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggreg.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Tidy(__int64 a1)
{
  void **v1; // rdi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AggregatorEvent>>(
      *(void ***)a1,
      *(JsonBuilder **)(a1 + 8));
    std::_Deallocate<16,0>(
      (char *)v1,
      (const struct std::nothrow_t *)(24 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 24LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
