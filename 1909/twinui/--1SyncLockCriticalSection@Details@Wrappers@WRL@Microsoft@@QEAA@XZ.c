/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180169370
 * Callers:
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x180169E67 (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$0 @ 0x1801A032C (_ComponentUIPlugin--HideComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$0 @ 0x1801A10CF (_ComponentUIPlugin--ShowComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$0 @ 0x1801A1649 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$1 @ 0x1801A1FB8 (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x1801A21C9 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$9 @ 0x1801A29C9 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$9.c)
 *     _ComponentUIPlugin::_RegisterForWindowReadiness_::_1_::dtor$1 @ 0x1801A2D7E (_ComponentUIPlugin--_RegisterForWindowReadiness_--_1_--dtor$1.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$1 @ 0x1802D9CD3 (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$1.c)
 *     __anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered_::_1_::dtor$0 @ 0x18036C0FD (__anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered_--_1_--dtor$0.c)
 *     __anonymous_namespace_::EnsureScreenClipAppPackageRegistered_::_1_::dtor$0 @ 0x18036C1F9 (__anonymous_namespace_--EnsureScreenClipAppPackageRegistered_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
