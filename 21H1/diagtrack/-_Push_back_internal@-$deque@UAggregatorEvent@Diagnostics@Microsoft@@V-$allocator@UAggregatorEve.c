/*
 * XREFs of ?_Push_back_internal@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX$$QEAUAggregatorEvent@Diagnostics@Microsoft@@@Z @ 0x1801DC65C
 * Callers:
 *     ?InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV?$span@$$CBUtagUTC_AGGREGATOR_EVENT@@$0?0@gsl@@@Z @ 0x1801DC258 (-InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV-$span@$$CBUtagUTC_A.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180120E50 (-_Growmap@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnost.c)
 */

char __fastcall std::deque<Microsoft::Diagnostics::AggregatorEvent>::_Push_back_internal(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  char result; // al

  v4 = a1[2];
  if ( v4 <= a1[4] + 1LL )
  {
    std::deque<Microsoft::Diagnostics::AggregatorEvent>::_Growmap(a1);
    v4 = a1[2];
  }
  a1[3] &= v4 - 1;
  v5 = a1[1];
  v6 = (a1[2] - 1LL) & (a1[4] + a1[3]);
  if ( !*(_QWORD *)(v5 + 8 * v6) )
  {
    *(_QWORD *)(a1[1] + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
    v5 = a1[1];
  }
  v7 = *(_QWORD *)(v5 + 8 * v6);
  *(_QWORD *)v7 = *(_QWORD *)a2;
  *(_DWORD *)(v7 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(v7 + 12) = *(_DWORD *)(a2 + 12);
  result = *(_BYTE *)(a2 + 16);
  *(_BYTE *)(v7 + 16) = result;
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_BYTE *)(a2 + 16) = 0;
  ++a1[4];
  return result;
}
