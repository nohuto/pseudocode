/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18014EB14
 * Callers:
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x18014F610 (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$1 @ 0x180180D48 (_ComponentUIPlugin--HideComponent_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$1 @ 0x18018256B (_ComponentUIPlugin--ShowComponent_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$0 @ 0x180184101 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$1 @ 0x1801846EC (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$2 @ 0x1801849A0 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$10 @ 0x180185233 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$10.c)
 *     _ComponentUIPlugin::_RegisterForWindowReadiness_::_1_::dtor$1 @ 0x1801853EE (_ComponentUIPlugin--_RegisterForWindowReadiness_--_1_--dtor$1.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$1 @ 0x1802BCFC0 (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$1.c)
 *     __anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered_::_1_::dtor$0 @ 0x18034C059 (__anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered_--_1_--dtor$0.c)
 *     __anonymous_namespace_::EnsureScreenClipAppPackageRegistered_::_1_::dtor$0 @ 0x18034C155 (__anonymous_namespace_--EnsureScreenClipAppPackageRegistered_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
