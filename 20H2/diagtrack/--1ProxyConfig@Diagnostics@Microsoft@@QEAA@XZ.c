/*
 * XREFs of ??1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018A1B4
 * Callers:
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018A1F4 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$8 @ 0x1802BB497 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801432B0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyConfig::~ProxyConfig(char **this)
{
  std::wstring::_Tidy_deallocate(this + 15);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))this + 14);
  std::wstring::_Tidy_deallocate(this + 10);
  _Mtx_destroy_in_situ((_Mtx_t)this);
}
