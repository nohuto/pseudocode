/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1801480B0
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap_::_1_::dtor$0 @ 0x1802B082D (_Microsoft--Diagnostics--SqliteTable--GetDeserializedMonitoredEventMap_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId_::_1_::dtor$0 @ 0x1802B929D (_Microsoft--Diagnostics--Utils--Os--GetCorrectedEditionId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$2 @ 0x1802B98C4 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::map<std::wstring,unsigned long>::~map<std::wstring,unsigned long>(char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
    a1,
    (__int64)a1);
}
