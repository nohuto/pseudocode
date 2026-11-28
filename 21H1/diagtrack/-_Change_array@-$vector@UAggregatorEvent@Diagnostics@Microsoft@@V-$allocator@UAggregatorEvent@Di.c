/*
 * XREFs of ?_Change_array@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUAggregatorEvent@Diagnostics@Microsoft@@_K1@Z @ 0x1801DE60C
 * Callers:
 *     ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1801DC910 (--$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Dia.c)
 *     ?_Reallocate_exactly@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801DE780 (-_Reallocate_exactly@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEv.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggregatorEvent@Diagnostics@Microsoft@@0AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DC8D8 (--$_Destroy_range@V-$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUAggreg.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AggregatorEvent>>((void **)v6, *(JsonBuilder **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(24 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 24LL)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 24 * a3;
  result = 3 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 24 * a4;
  return result;
}
