/*
 * XREFs of ??1?$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800E2BF8
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$2 @ 0x1800D210B (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$40 @ 0x1800E24E2 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$40.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>::~unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>(
        _QWORD *a1)
{
  std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>(a1);
}
