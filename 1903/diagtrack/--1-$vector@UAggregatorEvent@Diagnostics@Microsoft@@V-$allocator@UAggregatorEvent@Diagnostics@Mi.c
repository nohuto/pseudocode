/*
 * XREFs of ??1?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800F421C
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$20 @ 0x1800F41A1 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$0 @ 0x1800F4D03 (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::~vector<Microsoft::Diagnostics::AggregatorEvent>(
        __int64 a1)
{
  return std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Tidy(a1);
}
