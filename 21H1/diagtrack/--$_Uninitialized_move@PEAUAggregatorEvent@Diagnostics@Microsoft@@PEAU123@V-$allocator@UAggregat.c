/*
 * XREFs of ??$_Uninitialized_move@PEAUAggregatorEvent@Diagnostics@Microsoft@@PEAU123@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DCA78
 * Callers:
 *     ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1801DC910 (--$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Dia.c)
 *     ?_Reallocate_exactly@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801DE780 (-_Reallocate_exactly@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEv.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggregatorEvent@Diagnostics@Microsoft@@0AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DC8D8 (--$_Destroy_range@V-$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggreg.c)
 */

void **__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::AggregatorEvent *,Microsoft::Diagnostics::AggregatorEvent *,std::allocator<Microsoft::Diagnostics::AggregatorEvent>>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 12;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(void **)(v4 - 12);
      a3 += 3;
      *(_DWORD *)&v5[v4 - 4] = *(_DWORD *)(v4 - 4);
      *(_DWORD *)&v5[v4] = *(_DWORD *)v4;
      v5[v4 + 4] = *(_BYTE *)(v4 + 4);
      *(_QWORD *)(v4 - 12) = 0LL;
      *(_QWORD *)(v4 - 4) = 0LL;
      *(_BYTE *)(v4 + 4) = 0;
      v4 += 24LL;
    }
    while ( v4 - 12 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AggregatorEvent>>(a3, (JsonBuilder *)a3);
  return a3;
}
