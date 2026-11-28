/*
 * XREFs of ?_Change_array@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUAggregatorEvent@Diagnostics@Microsoft@@_K1@Z @ 0x1800F6E54
 * Callers:
 *     ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1800F3458 (--$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Dia.c)
 *     ?_Reallocate_exactly@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800F6FB0 (-_Reallocate_exactly@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEv.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void **v4; // rbx
  void **v9; // rsi
  __int64 result; // rax

  v4 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(void ***)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        JsonInternal::PodVectorBase::Deallocate(*v4);
        v4 += 3;
      }
      while ( v4 != v9 );
      v4 = *(void ***)a1;
    }
    std::_Deallocate<16,0>(v4, 24 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 24LL));
  }
  *(_QWORD *)a1 = a2;
  result = 3 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 24 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 24 * a4;
  return result;
}
