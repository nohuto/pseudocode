/*
 * XREFs of ??1?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801DAF80
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$22 @ 0x1802C0292 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$0 @ 0x1802C0330 (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<Microsoft::Diagnostics::AggregatorEvent>::~vector<Microsoft::Diagnostics::AggregatorEvent>()
{
  return std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Tidy();
}
