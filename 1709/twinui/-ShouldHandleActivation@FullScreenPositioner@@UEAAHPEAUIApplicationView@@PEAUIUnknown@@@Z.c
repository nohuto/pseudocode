/*
 * XREFs of ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004C3B0
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004AC0C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 * Callees:
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180051A68 (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x18007CEB0 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall FullScreenPositioner::ShouldHandleActivation(
        FullScreenPositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  HRESULT DetailsForActivation; // eax
  BOOL v6; // ebx
  DataPersistence::CDataPersistence *v7; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(DataPersistence::CDataPersistence *, const wchar_t *, PREFERRED_LAUNCH_WINDOWING_MODE *); // rax
  int v9; // eax
  SHELL_POSITIONER_TYPE (__fastcall *GetCurrentPositioner)(IShellPositionerPriority *); // rax
  int CurrentPositioner; // eax
  IShellPositionerPriority *ptr; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+88h] [rbp+38h] BYREF

  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (IApplicationView *)this,
                           propertySetUnk,
                           (PositionerPropertySetHelpers::ActivationPropertyFlags *)&priority,
                           0LL);
  if ( DetailsForActivation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x115u,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      DetailsForActivation);
  if ( ((__int64)priority.ptr_ & 0x10) != 0 )
    return 0LL;
  if ( FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(view) )
  {
    return 1;
  }
  else
  {
    v6 = 0;
    appId._pszStringData = 0LL;
    appId._cchStringData = -1LL;
    appId._cchStringDataCapacity = -1LL;
    if ( view->GetAppUserModelId(view, (wchar_t **)&appId) >= 0 )
    {
      v7 = (DataPersistence::CDataPersistence *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::IImmersiveMonitorNotification::IUnknown::__vftable;
      GetUnmarshalClass = (HRESULT (__fastcall *)(DataPersistence::CDataPersistence *, const wchar_t *, PREFERRED_LAUNCH_WINDOWING_MODE *))v7->GetUnmarshalClass;
      v9 = GetUnmarshalClass == DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode
         ? DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
             v7,
             appId._pszStringData,
             (PREFERRED_LAUNCH_WINDOWING_MODE *)&priority)
         : GetUnmarshalClass(v7, appId._pszStringData, (PREFERRED_LAUNCH_WINDOWING_MODE *)&priority);
      if ( v9 >= 0 )
        v6 = LODWORD(priority.ptr_) == 2;
    }
    if ( appId._pszStringData )
    {
      CoTaskMemFree(appId._pszStringData);
      appId._pszStringData = 0LL;
    }
    appId._cchStringData = 0LL;
    appId._cchStringDataCapacity = 0LL;
    if ( !v6 )
    {
      priority.ptr_ = 0LL;
      if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&priority) >= 0 )
      {
        GetCurrentPositioner = priority.ptr_->GetCurrentPositioner;
        if ( (char *)GetCurrentPositioner == (char *)PositionerPriority::GetCurrentPositioner )
          CurrentPositioner = PositionerPriority::GetCurrentPositioner((PositionerPriority *)priority.ptr_);
        else
          CurrentPositioner = ((__int64 (__fastcall *)(IShellPositionerPriority *, __int64 (__fastcall *)(PositionerPriority *)))GetCurrentPositioner)(
                                priority.ptr_,
                                PositionerPriority::GetCurrentPositioner);
        v6 = CurrentPositioner == 3;
      }
      ptr = priority.ptr_;
      if ( priority.ptr_ )
      {
        priority.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  return v6;
}
