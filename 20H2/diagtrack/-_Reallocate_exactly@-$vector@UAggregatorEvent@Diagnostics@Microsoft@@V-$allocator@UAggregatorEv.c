/*
 * XREFs of ?_Reallocate_exactly@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801DC820
 * Callers:
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DAB8C (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?allocate@?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@_K@Z @ 0x1801DA7EC (-allocate@-$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@QEAAPEAUAggregatorEvent@Diag.c)
 *     ??$_Uninitialized_move@PEAUAggregatorEvent@Diagnostics@Microsoft@@PEAU123@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DAB18 (--$_Uninitialized_move@PEAUAggregatorEvent@Diagnostics@Microsoft@@PEAU123@V-$allocator@UAggregat.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Reallocate_exactly(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  void **v5; // rsi

  v4 = (a1[1] - *a1) / 24;
  v5 = (void **)std::allocator<Microsoft::Diagnostics::AggregatorEvent>::allocate((__int64)a1, a2);
  std::_Uninitialized_move<Microsoft::Diagnostics::AggregatorEvent *,Microsoft::Diagnostics::AggregatorEvent *,std::allocator<Microsoft::Diagnostics::AggregatorEvent>>(
    *a1,
    a1[1],
    v5);
  return std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Change_array((__int64)a1, (__int64)v5, v4, a2);
}
