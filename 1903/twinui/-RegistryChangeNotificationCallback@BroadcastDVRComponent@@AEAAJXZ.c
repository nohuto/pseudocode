/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180057380
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x18004AEF0 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___ @ 0x1800345F8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb3.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x18003F930 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x18003FAC4 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180057240 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // si
  bool v3; // bl
  unsigned int dwCallingContext; // esi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ada185189abb389ce449ddc8fe061d95> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ada185189abb389ce449ddc8fe061d95> > *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  bool v11; // al
  bool v12; // al
  BroadcastDVRComponent::RegistryChangeNotificationCallback::__l2::<lambda_ada185189abb389ce449ddc8fe061d95> v13; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int dwValue; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+88h] [rbp+48h] BYREF

  spThis.ptr_ = this;
  dwValue = 0;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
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
        goto LABEL_28;
      v2 = 1;
    }
    v11 = 1;
    if ( dwValue )
    {
LABEL_29:
      this->_fGameDVRRegKeyEnabled = v11;
      goto LABEL_2;
    }
LABEL_28:
    v11 = 0;
    goto LABEL_29;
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
LABEL_34:
      v12 = 0;
      goto LABEL_35;
    }
    v3 = 1;
  }
  v12 = 1;
  if ( !dwValue )
    goto LABEL_34;
LABEL_35:
  this->_fHistoricalCaptureEnabled = v12;
  if ( v12 && v2 )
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
  v13.fStartHistoricalCaptureForInFocusGame = v3;
  v13.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v13.spThis);
  dwCallingContext = this->_dwCallingContext;
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___(
         (Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ada185189abb389ce449ddc8fe061d95> > > *)&spThis,
         &v13);
  ptr = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)spThis.ptr_;
  if ( spThis.ptr_ )
  {
    spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  SHTaskPoolQueueTask(3LL, 2LL, dwCallingContext);
  if ( ptr )
    ptr->Release(ptr);
  if ( v13.spThis.ptr_ )
    v13.spThis.ptr_->Release(v13.spThis.ptr_);
  v8 = GameDVR_OutputDebug::Initialize();
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x548u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v8);
  v9 = RegNotifyChangeKeyValue(this->_hkGameDVR, 1, 0x10000004u, this->_hRegistryEvent, 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    this->_fGameDVRRegKeyEnabled,
    this->_fHistoricalCaptureEnabled,
    this->_fHistoricalCaptureEnabledOnBattery,
    this->_fHistoricalCaptureEnabledOnWirelessDesktop);
  this->Release(this);
  return v9;
}
