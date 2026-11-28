/*
 * XREFs of ??1?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA@XZ @ 0x180140A38
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst_::_1_::dtor$3 @ 0x1802A8E7A (_Microsoft--Diagnostics--ScenarioStateModelInst--ScenarioStateModelInst_--_1_--dtor$3.c)
 *     _std::make_unique_Microsoft::Diagnostics::ScenarioStateModelInst_std::shared_ptr_Microsoft::Diagnostics::ScenarioStateModelDef_const___0__::_1_::dtor$5 @ 0x1802B5C6C (_std--make_unique_Microsoft--Diagnostics--ScenarioStateModelInst_std--shared_ptr_Mi_ea_1802B5C6C.c)
 *     _Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded_::_1_::dtor$0 @ 0x1802B5CE0 (_Microsoft--Diagnostics--ConsumerDropRateMonitor--IsThrottlingNeeded_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::OneSettingsClientWrapper::OneSettingsClientWrapper_::_1_::dtor$5 @ 0x1802BFA2C (_Microsoft--Diagnostics--OneSettingsClientWrapper--OneSettingsClientWrapper_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$23 @ 0x1802C4DEB (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$23.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::~map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>(
        _QWORD *a1)
{
  return std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>(a1);
}
