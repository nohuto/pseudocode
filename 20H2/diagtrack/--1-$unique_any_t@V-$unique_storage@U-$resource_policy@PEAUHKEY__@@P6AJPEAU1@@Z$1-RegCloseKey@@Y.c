/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801447D0
 * Callers:
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl_::_1_::dtor$3 @ 0x1802AA529 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateKeyImpl_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Registry::SetValueRaw_::_1_::dtor$0 @ 0x1802B08D7 (_Microsoft--Diagnostics--Utils--Registry--SetValueRaw_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_1_::dtor$0 @ 0x1802B12AE (_Microsoft--Diagnostics--SettingsManager--PublishProviderControls_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetUserIds_::_1_::dtor$1 @ 0x1802B2510 (_Microsoft--Diagnostics--ScenarioManager--GetUserIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey_::_1_::dtor$7 @ 0x1802B2522 (_Microsoft--Diagnostics--Utils--Registry--DoForEachSubkeyInKey_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegistryFunction_::_1_::dtor$4 @ 0x1802B264F (_Microsoft--Diagnostics--FilterFunction--CallRegistryFunction_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventMonitor::SaveValue_::_1_::dtor$1 @ 0x1802B2796 (_Microsoft--Diagnostics--EventMonitor--SaveValue_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue_::_1_::dtor$3 @ 0x1802B7626 (_Microsoft--Diagnostics--GetRegKeyActionDef--EnumerateSingleValue_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey_::_1_::dtor$1 @ 0x1802B78B9 (_Microsoft--Diagnostics--ScenarioManager--CreateTopLevelAutoLoggerRegistryKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures_::_1_::dtor$0 @ 0x1802BBF6E (_Microsoft--Diagnostics--SettingsManager--LoadPersistedTelemetryFeatures_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_1_::dtor$0 @ 0x1802BBFBF (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$2 @ 0x1802C0715 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$35 @ 0x1802C0DCF (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$35.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$36 @ 0x1802C0DE8 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$37 @ 0x1802C0E01 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$37.c)
 *     _Microsoft::Diagnostics::GetDeviceSampleNumber_::_1_::dtor$0 @ 0x1802C10B1 (_Microsoft--Diagnostics--GetDeviceSampleNumber_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry_::_1_::dtor$0 @ 0x1802C1159 (_Microsoft--Diagnostics--LatencyData--WriteCurrentStateToRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::ScenarioCounterStorage_::_1_::dtor$0 @ 0x1802C17CB (_Microsoft--Diagnostics--ScenarioCounterStorage--ScenarioCounterStorage_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::PerformStateValidation_::_1_::dtor$4 @ 0x1802C3AC8 (_Microsoft--Diagnostics--TraceSlot--PerformStateValidation_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(a1);
}
