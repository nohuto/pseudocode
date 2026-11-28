/*
 * XREFs of ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800061D0
 * Callers:
 *     UtcSysprepGeneralize$dtor$15 @ 0x180038BC3 (UtcSysprepGeneralize$dtor$15.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$0 @ 0x180042E18 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseResponseHeaders_::_1_::dtor$1 @ 0x18006534C (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseResponseHeaders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::String::Split_::_1_::dtor$0 @ 0x180065947 (_Microsoft--Diagnostics--Utils--String--Split_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SchemaRequestManager::Load_::_1_::dtor$1 @ 0x18006E143 (_Microsoft--Diagnostics--SchemaRequestManager--Load_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SchemaRequestManager::Load_::_1_::dtor$3 @ 0x18006E15B (_Microsoft--Diagnostics--SchemaRequestManager--Load_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::dtor$2 @ 0x180095209 (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_ea_180095209.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost_::_1_::dtor$5 @ 0x180095FC2 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFromHost_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$30 @ 0x180098408 (_Microsoft--Diagnostics--SettingsManager--ParseSettingsPass_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::SettingsManager::ParseUploadEndpointDefString_::_1_::dtor$0 @ 0x180098928 (_Microsoft--Diagnostics--SettingsManager--ParseUploadEndpointDefString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_1_::dtor$1 @ 0x18009B066 (_Microsoft--Diagnostics--SettingsManager--PublishProviderControls_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_1_::dtor$4 @ 0x18009B07E (_Microsoft--Diagnostics--SettingsManager--PublishProviderControls_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$5 @ 0x1800BD14E (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioManager::DeleteAutoLoggerRegistryKey_::_1_::dtor$1 @ 0x1800E6713 (_Microsoft--Diagnostics--ScenarioManager--DeleteAutoLoggerRegistryKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl_::_1_::dtor$0 @ 0x1800EA868 (_Microsoft--Diagnostics--ScenarioManager--RegisterForTelemetryOptInRegKeyListenersImpl_--_1_--dt.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$0 @ 0x1800EF6B3 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$5 @ 0x1800F5A1A (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios_::_1_::dtor$5 @ 0x180101CC7 (_Microsoft--Diagnostics--ScenarioCounterStorage--DeleteExpiredScenarios_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$0 @ 0x18011A7E5 (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$1 @ 0x18011A7F1 (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x180122F7E (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$8 @ 0x1801422BF (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::dtor$2 @ 0x18014D7CB (_Microsoft--Diagnostics--MiniSlot--ParseClusterProperties_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys_::_1_::dtor$0 @ 0x18014E80A (_Microsoft--Diagnostics--MiniSlot--WriteWerTraceKeys_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::Clean_::_1_::dtor$1 @ 0x1801B6DD1 (_Microsoft--Diagnostics--EventMonitorManager--Clean_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::Load_::_1_::dtor$4 @ 0x1801B74E0 (_Microsoft--Diagnostics--EventMonitorManager--Load_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<std::wstring>::~vector<std::wstring>()
{
  return std::vector<std::wstring>::_Tidy();
}
