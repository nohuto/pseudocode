/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18001A148
 * Callers:
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A2F4 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA@XZ @ 0x180140A38 (--1-$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-$less@UProviderPackedK.c)
 *     ??1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D2B08 (--1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1801D39D0 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180225910 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x18011B1B4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Microso.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>(
        _QWORD *a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>(
    a1,
    a1,
    *(_QWORD *)(*a1 + 8LL));
  return std::_Deallocate<16,0>(*a1, 56LL);
}
