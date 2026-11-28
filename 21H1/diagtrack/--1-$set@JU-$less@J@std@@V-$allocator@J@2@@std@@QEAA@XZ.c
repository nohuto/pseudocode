/*
 * XREFs of ??1?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@XZ @ 0x1801D8F14
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$68 @ 0x1802C5AEC (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$68.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$69 @ 0x1802C5B05 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$69.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$70 @ 0x1802C5B1E (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$70.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$72 @ 0x1802C5B50 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$72.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter_::_1_::dtor$0 @ 0x1802C5BB1 (_Microsoft--Diagnostics--EventTranscriptManager--BuildProducersFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::Execute_::_1_::dtor$5 @ 0x1802C6343 (_Microsoft--Diagnostics--GetProcessDumpActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution_::_1_::dtor$1 @ 0x1802C6355 (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventPerBinaryDistribution_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats_::_1_::dtor$0 @ 0x1802C63CA (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptStats_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$2 @ 0x1802C63DC (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$3 @ 0x1802C66A3 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$0 @ 0x1802C6AFC (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$1 @ 0x1802C6B0E (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::set<long>::~set<long>(char **a1)
{
  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(a1);
}
