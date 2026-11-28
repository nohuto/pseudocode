/*
 * XREFs of ??1WinRtInitializeWrapper@@QEAA@XZ @ 0x180072528
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$27 @ 0x180078078 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$5 @ 0x180078AB9 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::dtor$0 @ 0x1800EB397 (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios_::_1_::dtor$3 @ 0x180101CAF (_Microsoft--Diagnostics--ScenarioCounterStorage--DeleteExpiredScenarios_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall WinRtInitializeWrapper::~WinRtInitializeWrapper(WinRtInitializeWrapper *this)
{
  RoUninitialize(this);
}
