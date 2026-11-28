/*
 * XREFs of ?_Tidy@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18008A8F0
 * Callers:
 *     ??1?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18007D0B4 (--1-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostics@Mic.c)
 *     ??1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DC64 (--1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall std::deque<Microsoft::Diagnostics::AggregatorEvent>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v4; // rdi
  void *v5; // rcx
  void *v6; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    JsonInternal::PodVectorBase::Deallocate(**(void ***)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2))));
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  v4 = a1[2];
  while ( v4 )
  {
    --v4;
    v5 = *(void **)(a1[1] + 8 * v4);
    if ( v5 )
      std::_Deallocate<16,0>(v5, 0x18uLL);
  }
  v6 = (void *)a1[1];
  if ( v6 )
    std::_Deallocate<16,0>(v6, 8LL * a1[2]);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
