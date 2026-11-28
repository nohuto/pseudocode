/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180095A84
 * Callers:
 *     _MsaWindowManagerImpl::AppClosing_::_1_::dtor$0 @ 0x18007647E (_MsaWindowManagerImpl--AppClosing_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$10 @ 0x1800767D4 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$10.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$1 @ 0x1800767F8 (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_RegisterForWindowReadiness_::_1_::dtor$1 @ 0x180076828 (_ComponentUIPlugin--_RegisterForWindowReadiness_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$2 @ 0x180076858 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$1 @ 0x180076948 (_ComponentUIPlugin--ShowComponent_--_1_--dtor$1.c)
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x1800F540A (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$1 @ 0x18012F9BE (_ComponentUIPlugin--HideComponent_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$0 @ 0x1801326C2 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$0.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$1 @ 0x18025351E (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$1.c)
 *     __anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered_::_1_::dtor$0 @ 0x1802EAA7F (__anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered_--_1_--dtor$0.c)
 *     __anonymous_namespace_::EnsureScreenClipAppPackageRegistered_::_1_::dtor$0 @ 0x1802EAB6F (__anonymous_namespace_--EnsureScreenClipAppPackageRegistered_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
