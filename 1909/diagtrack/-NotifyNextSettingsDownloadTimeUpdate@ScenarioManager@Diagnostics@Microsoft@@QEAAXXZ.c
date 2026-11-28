/*
 * XREFs of ?NotifyNextSettingsDownloadTimeUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801134E8
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800A9378 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009906C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010DE18 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::NotifyNextSettingsDownloadTimeUpdate(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  __m128i v1; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(this, 0);
  v1 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_1803863F0, &v1, 0);
}
