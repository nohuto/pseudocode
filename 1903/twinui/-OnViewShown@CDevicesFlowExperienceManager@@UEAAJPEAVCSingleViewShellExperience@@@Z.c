/*
 * XREFs of ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802072C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x180207B80 (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x180221548 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewShown(
        CDevicesFlowExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable> *ppv; // rdi
  int Instance; // ebx
  unsigned int v5; // edx
  const char *v7; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int dwAppProcessId; // [rsp+40h] [rbp+8h] BYREF
  HWND__ *viewWindow; // [rsp+50h] [rbp+18h] BYREF

  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 64));
  ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>;
  if ( !this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IWeakReferenceSource,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>::Windows::Foundation::IClosable::IInspectable::IUnknown::__vftable
    && LOBYTE(this->refCount_.refCount) )
  {
    Instance = CBaseTrayFlyoutExperienceManager::GetViewWindow(
                 (CBaseTrayFlyoutExperienceManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IWeakReferenceSource,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::IWeakReferenceSource::IUnknown::__vftable,
                 &viewWindow);
    if ( Instance < 0 )
    {
      v5 = 241;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        Instance);
      return (unsigned int)Instance;
    }
    if ( !GetWindowThreadProcessId(viewWindow, &dwAppProcessId) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0xF3u,
               "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
               v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)ppv);
    Instance = CoCreateInstance(
                 &CLSID_OSTaskCompletion,
                 0LL,
                 1u,
                 &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                 (LPVOID *)&ppv->__vftable);
    if ( Instance < 0 )
    {
      v5 = 244;
      goto LABEL_5;
    }
    Instance = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>_vtbl *, _QWORD, __int64))ppv->QueryInterface
                + 3))(
                 ppv->__vftable,
                 dwAppProcessId,
                 8LL);
    if ( Instance < 0 )
    {
      v5 = 246;
      goto LABEL_5;
    }
  }
  return 0LL;
}
