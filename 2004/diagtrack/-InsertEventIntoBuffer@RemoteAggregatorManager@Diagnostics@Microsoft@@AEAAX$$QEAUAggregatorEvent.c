/*
 * XREFs of ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent@23@AEAK1@Z @ 0x1801DCA7C
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x18013B830 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DBE10 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18010A144 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1801DB1D0 (--$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Dia.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(
        __int64 a1,
        const struct JsonBuilder *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 *v4; // rbx
  JsonBuilder *v6; // rcx
  unsigned __int64 result; // rax

  v4 = (__int64 *)(a1 + 1648);
  v6 = *(JsonBuilder **)(a1 + 1656);
  result = *(unsigned int *)(a1 + 916);
  if ( ((__int64)v6 - *v4) / 24 >= result )
  {
    if ( !*(_BYTE *)(a1 + 1672) )
      ++*a4;
    ++*a3;
    *(_BYTE *)(a1 + 1672) = 1;
  }
  else if ( (JsonBuilder *)v4[2] == v6 )
  {
    return std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AggregatorEvent &>(
             v4,
             (__int64)v6,
             a2);
  }
  else
  {
    result = (unsigned __int64)JsonBuilder::JsonBuilder(v6, a2);
    v4[1] += 24LL;
  }
  return result;
}
