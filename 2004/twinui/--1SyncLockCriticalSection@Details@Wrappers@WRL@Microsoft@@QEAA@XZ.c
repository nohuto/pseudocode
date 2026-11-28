/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18016B198
 * Callers:
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$0 @ 0x18017ECA6 (_ComponentUIPlugin--HideComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$0 @ 0x18017FAB9 (_ComponentUIPlugin--ShowComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$0 @ 0x180180036 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$1 @ 0x180180A5D (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x180180C60 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$9 @ 0x18018144D (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$9.c)
 *     _ComponentUIPlugin::_RegisterForWindowReadiness_::_1_::dtor$1 @ 0x180181803 (_ComponentUIPlugin--_RegisterForWindowReadiness_--_1_--dtor$1.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$1 @ 0x1802AA374 (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$1.c)
 *     __anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered_::_1_::dtor$0 @ 0x18033E492 (__anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered_--_1_--dtor$0.c)
 *     __anonymous_namespace_::EnsureScreenClipAppPackageRegistered_::_1_::dtor$0 @ 0x18033E58E (__anonymous_namespace_--EnsureScreenClipAppPackageRegistered_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
