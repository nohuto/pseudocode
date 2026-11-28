/*
 * XREFs of ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180207240
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18022105C (-DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x180222F10 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewHidden(
        CDevicesFlowExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  CharmsBarStyleFlyoutExperienceManager *v3; // rcx
  HRESULT v4; // eax
  _TP_TIMER *v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = (CharmsBarStyleFlyoutExperienceManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IWeakReferenceSource,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::IWeakReferenceSource::IUnknown::__vftable;
  if ( LOBYTE(this->refCount_.refCount) )
  {
    CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(v3);
    v5 = *(_TP_TIMER **)&this->gap30;
    if ( v5 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -600000000;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x1388u);
    }
  }
  else
  {
    v4 = CharmsBarStyleFlyoutExperienceManager::DestroyFlyout(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xFFu,
        "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        v4);
  }
  return 0LL;
}
