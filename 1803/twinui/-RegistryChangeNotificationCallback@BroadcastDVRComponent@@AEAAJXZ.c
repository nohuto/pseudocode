/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180110DC8
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x180112190 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InternalAddRef@?$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEBAXXZ @ 0x180056DE8 (-InternalAddRef@-$ComPtr@VBroadcastDVRComponent@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___ @ 0x1801076EC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb3.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x18010BB00 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x18010BC90 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180113AB8 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // si
  char v3; // di
  char v4; // al
  char v5; // al
  unsigned int v6; // esi
  struct Windows::Internal::IComPoolTask **v7; // rax
  struct Windows::Internal::IComPoolTask *v8; // rdi
  __int64 v9; // rcx
  volatile int *v10; // rdx
  void (*v11)(void); // rax
  int v12; // eax
  unsigned __int32 v13; // edi
  volatile int *v14; // rdx
  __int64 (__fastcall *v15)(__int64, volatile int *); // rax
  char v17[8]; // [rsp+38h] [rbp-20h] BYREF
  BroadcastDVRComponent *v18; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  unsigned int v20; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+50h] BYREF
  BroadcastDVRComponent *v22; // [rsp+B0h] [rbp+58h] BYREF
  struct Windows::Internal::IComPoolTask *v23; // [rsp+B8h] [rbp+60h] BYREF

  v20 = 0;
  v22 = this;
  Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalAddRef((__int64 *)&v22);
  v2 = 0;
  v3 = 0;
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
    *((_BYTE *)this + 469),
    *((_BYTE *)this + 457),
    *((_BYTE *)this + 458),
    *((_BYTE *)this + 459));
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"AppCaptureEnabled",
         &v20) >= 0 )
  {
    if ( !*((_BYTE *)this + 469) )
    {
      if ( !v20 )
        goto LABEL_6;
      v2 = 1;
    }
    v4 = 1;
    if ( v20 )
    {
LABEL_7:
      *((_BYTE *)this + 469) = v4;
      goto LABEL_8;
    }
LABEL_6:
    v4 = 0;
    goto LABEL_7;
  }
LABEL_8:
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"HistoricalCaptureEnabled",
         &v20) < 0 )
    goto LABEL_17;
  if ( !*((_BYTE *)this + 457) )
  {
    if ( !v20 )
    {
LABEL_13:
      v5 = 0;
      goto LABEL_14;
    }
    v3 = 1;
  }
  v5 = 1;
  if ( !v20 )
    goto LABEL_13;
LABEL_14:
  *((_BYTE *)this + 457) = v5;
  if ( v5 && v2 )
    v3 = 1;
LABEL_17:
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"HistoricalCaptureOnBatteryAllowed",
         &v20) >= 0 )
    *((_BYTE *)this + 458) = v20 != 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"HistoricalCaptureOnWirelessDisplayAllowed",
         &v20) >= 0 )
    *((_BYTE *)this + 459) = v20 != 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"MicrophoneCaptureEnabled",
         &v20) >= 0 )
    *((_BYTE *)this + 473) = v20 != 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"CameraCaptureEnabledByDefault",
         &v20) >= 0 )
    *((_BYTE *)this + 474) = v20 != 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         (const WCHAR *)L"MicrophoneCaptureEnabledByDefault",
         &v20) >= 0 )
    *((_BYTE *)this + 475) = v20 != 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         (const WCHAR *)L"CameraCaptureEnabledByDefault",
         &v20) >= 0 )
    *((_BYTE *)this + 476) = v20 != 0;
  v17[0] = v3;
  v18 = this;
  Microsoft::WRL::ComPtr<BroadcastDVRComponent>::InternalAddRef((__int64 *)&v18);
  v6 = *((_DWORD *)this + 65);
  v7 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___(
                                                    &v21,
                                                    v17);
  v8 = *v7;
  v23 = *v7;
  *v7 = 0LL;
  v9 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Windows::Internal::ComTaskPool::RunTask(3u, 2u, v6, 0, v8, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v23);
  if ( v18 )
  {
    v11 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
        (__int64)v18,
        v10);
    else
      v11();
  }
  v12 = GameDVR_OutputDebug::Initialize();
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1176LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v12);
  v13 = RegNotifyChangeKeyValue(*((HKEY *)this + 48), 1, 0x10000004u, *((HANDLE *)this + 50), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    *((_BYTE *)this + 469),
    *((_BYTE *)this + 457),
    *((_BYTE *)this + 458),
    *((_BYTE *)this + 459));
  v15 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)this + 16LL);
  if ( v15 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
      (__int64)this,
      v14);
  else
    ((void (__fastcall *)(BroadcastDVRComponent *))v15)(this);
  return v13;
}
