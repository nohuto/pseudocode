/*
 * XREFs of ??1?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180083CCC
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::AddUser_::_1_::dtor$4 @ 0x180084718 (_Microsoft--Diagnostics--UserManager--AddUser_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DeploymentFilterParseCache::CacheFilterResult_::_1_::dtor$2 @ 0x18010D1B3 (_Microsoft--Diagnostics--DeploymentFilterParseCache--CacheFilterResult_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags_::_1_::dtor$6 @ 0x180217B08 (_Microsoft--Diagnostics--EventTranscriptManager--FetchKnownTags_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>::~tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>(
        __int64 a1)
{
  std::wstring::_Tidy_deallocate(a1 + 40);
  return std::wstring::_Tidy_deallocate(a1 + 8);
}
