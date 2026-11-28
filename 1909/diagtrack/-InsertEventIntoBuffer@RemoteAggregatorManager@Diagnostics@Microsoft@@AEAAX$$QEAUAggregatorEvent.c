/*
 * XREFs of ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent@23@AEAK1@Z @ 0x1800F5964
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F45A0 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F53F8 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  unsigned __int64 result; // rax

  result = *(unsigned int *)(a1 + 916);
  if ( (*(_QWORD *)(a1 + 1496) - *(_QWORD *)(a1 + 1488)) / 24LL < result )
    return std::vector<Microsoft::Diagnostics::AggregatorEvent>::emplace_back<Microsoft::Diagnostics::AggregatorEvent &>(
             a1 + 1488,
             a2);
  if ( !*(_BYTE *)(a1 + 1512) )
    ++*a4;
  ++*a3;
  *(_BYTE *)(a1 + 1512) = 1;
  return result;
}
