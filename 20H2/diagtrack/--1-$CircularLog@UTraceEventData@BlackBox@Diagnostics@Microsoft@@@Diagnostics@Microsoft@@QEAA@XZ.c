/*
 * XREFs of ??1?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014369C
 * Callers:
 *     __lambda_5719331451e35b8632f6d42d83ca4f2e_::operator()_::_1_::dtor$0 @ 0x1802AA610 (__lambda_5719331451e35b8632f6d42d83ca4f2e_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$26 @ 0x1802B7C79 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$27 @ 0x1802B7CA9 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$28 @ 0x1802B7CD9 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$23 @ 0x1802BA0BD (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$24 @ 0x1802BA0D3 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::~CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>(
        __int64 *a1)
{
  return std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy(a1);
}
