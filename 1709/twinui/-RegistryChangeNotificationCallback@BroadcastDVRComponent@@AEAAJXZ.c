/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x18003B8B4
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x1800B7730 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800365C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180074834 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___ @ 0x1800A74A0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb3.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x1800AB744 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x1800AB8D4 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // si
  bool v3; // bl
  unsigned int dwCallingContext; // esi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ada185189abb389ce449ddc8fe061d95> > > *v5; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ada185189abb389ce449ddc8fe061d95> > *ptr; // rcx
  void (*Release)(void); // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int (__fastcall *v11)(IUnknown *); // rax
  bool v13; // al
  bool v14; // al
  BroadcastDVRComponent::RegistryChangeNotificationCallback::__l2::<lambda_ada185189abb389ce449ddc8fe061d95> v15; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+40h]
  unsigned int dwValue; // [rsp+A0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ada185189abb389ce449ddc8fe061d95> > > result; // [rsp+A8h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+B0h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v20; // [rsp+B8h] [rbp+60h] BYREF

  dwValue = 0;
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
  v2 = 0;
  v3 = 0;
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
    this->_fGameDVRRegKeyEnabled,
    this->_fHistoricalCaptureEnabled,
    this->_fHistoricalCaptureEnabledOnBattery,
    this->_fHistoricalCaptureEnabledOnWirelessDesktop);
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"AppCaptureEnabled",
         &dwValue) >= 0 )
  {
    if ( !this->_fGameDVRRegKeyEnabled )
    {
      if ( !dwValue )
        goto LABEL_30;
      v2 = 1;
    }
    v13 = 1;
    if ( dwValue )
    {
LABEL_31:
      this->_fGameDVRRegKeyEnabled = v13;
      goto LABEL_2;
    }
LABEL_30:
    v13 = 0;
    goto LABEL_31;
  }
LABEL_2:
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"HistoricalCaptureEnabled",
         &dwValue) < 0 )
    goto LABEL_3;
  if ( !this->_fHistoricalCaptureEnabled )
  {
    if ( !dwValue )
    {
LABEL_36:
      v14 = 0;
      goto LABEL_37;
    }
    v3 = 1;
  }
  v14 = 1;
  if ( !dwValue )
    goto LABEL_36;
LABEL_37:
  this->_fHistoricalCaptureEnabled = v14;
  if ( v14 && v2 )
    v3 = 1;
LABEL_3:
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"HistoricalCaptureOnBatteryAllowed",
         &dwValue) >= 0 )
    this->_fHistoricalCaptureEnabledOnBattery = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"HistoricalCaptureOnWirelessDisplayAllowed",
         &dwValue) >= 0 )
    this->_fHistoricalCaptureEnabledOnWirelessDesktop = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"MicrophoneCaptureEnabled",
         &dwValue) >= 0 )
    this->_fAppCaptureMicrophoneCaptureEnabledByDefault = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"CameraCaptureEnabledByDefault",
         &dwValue) >= 0 )
    this->_fAppCaptureCameraCaptureEnabledByDefault = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         L"MicrophoneCaptureEnabledByDefault",
         &dwValue) >= 0 )
    this->_fAppBroadcastMicrophoneCaptureEnabledByDefault = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         L"CameraCaptureEnabledByDefault",
         &dwValue) >= 0 )
    this->_fAppBroadcastCameraCaptureEnabledByDefault = dwValue != 0;
  v15.fStartHistoricalCaptureForInFocusGame = v3;
  v15.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v15.spThis);
  dwCallingContext = this->_dwCallingContext;
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___(
         &result,
         &v15);
  pTask = v5->ptr_;
  v20.ptr_ = v5->ptr_;
  v5->ptr_ = 0LL;
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Windows::Internal::ComTaskPool::RunTask(
    Any,
    TraceLogging,
    dwCallingContext,
    0,
    (Windows::Internal::ComTaskPool::CThread *)pTask,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v20);
  if ( v15.spThis.ptr_ )
  {
    Release = (void (*)(void))v15.spThis.ptr_->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(v15.spThis.ptr_);
    else
      Release();
  }
  v9 = GameDVR_OutputDebug::Initialize();
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x48Cu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v9);
  v10 = RegNotifyChangeKeyValue(this->_hkGameDVR, 1, 0x10000004u, this->_hRegistryEvent, 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    this->_fGameDVRRegKeyEnabled,
    this->_fHistoricalCaptureEnabled,
    this->_fHistoricalCaptureEnabledOnBattery,
    this->_fHistoricalCaptureEnabledOnWirelessDesktop);
  v11 = this->Release;
  if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(this);
  else
    v11(this);
  return v10;
}
