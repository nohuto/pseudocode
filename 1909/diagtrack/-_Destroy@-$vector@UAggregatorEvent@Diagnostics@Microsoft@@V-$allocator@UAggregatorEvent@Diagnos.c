/*
 * XREFs of ?_Destroy@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUAggregatorEvent@Diagnostics@Microsoft@@0@Z @ 0x1800F6B6C
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::AggregatorEvent_std::allocator_Microsoft::Diagnostics::AggregatorEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AggregatorEvent_&__::_1_::catch$39 @ 0x1800F3321 (_std--vector_Microsoft--Diagnostics--AggregatorEvent_std--allocator_Microsoft--Diagnostics--Aggr.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Destroy(__int64 a1, void **a2, void **a3)
{
  void **v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      JsonInternal::PodVectorBase::Deallocate(*v4);
      v4 += 3;
    }
    while ( v4 != a3 );
  }
}
