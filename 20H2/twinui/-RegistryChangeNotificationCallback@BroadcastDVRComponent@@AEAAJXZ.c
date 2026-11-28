/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180043034
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x18009F050 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180042D44 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180045C90 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060E60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___ @ 0x180087B58 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb3.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x180093FF4 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x180094180 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // si
  char v3; // bl
  unsigned int v4; // esi
  __int64 *v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  unsigned __int32 v8; // ebx
  char v10; // al
  char v11; // al
  char v12[8]; // [rsp+38h] [rbp-18h] BYREF
  BroadcastDVRComponent *v13; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v15; // [rsp+90h] [rbp+40h] BYREF
  __int64 v16; // [rsp+98h] [rbp+48h] BYREF
  BroadcastDVRComponent *v17; // [rsp+A0h] [rbp+50h] BYREF

  v15 = 0;
  v17 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  v2 = 0;
  v3 = 0;
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
    *((_BYTE *)this + 525),
    *((_BYTE *)this + 513),
    *((_BYTE *)this + 514),
    *((_BYTE *)this + 515));
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"AppCaptureEnabled",
              &v15) >= 0 )
  {
    if ( !*((_BYTE *)this + 525) )
    {
      if ( !v15 )
        goto LABEL_28;
      v2 = 1;
    }
    v10 = 1;
    if ( v15 )
    {
LABEL_29:
      *((_BYTE *)this + 525) = v10;
      goto LABEL_2;
    }
LABEL_28:
    v10 = 0;
    goto LABEL_29;
  }
LABEL_2:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureEnabled",
              &v15) < 0 )
    goto LABEL_3;
  if ( !*((_BYTE *)this + 513) )
  {
    if ( !v15 )
    {
LABEL_34:
      v11 = 0;
      goto LABEL_35;
    }
    v3 = 1;
  }
  v11 = 1;
  if ( !v15 )
    goto LABEL_34;
LABEL_35:
  *((_BYTE *)this + 513) = v11;
  if ( v11 && v2 )
    v3 = 1;
LABEL_3:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnBatteryAllowed",
              &v15) >= 0 )
    *((_BYTE *)this + 514) = v15 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnWirelessDisplayAllowed",
              &v15) >= 0 )
    *((_BYTE *)this + 515) = v15 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"MicrophoneCaptureEnabled",
              &v15) >= 0 )
    *((_BYTE *)this + 529) = v15 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"CameraCaptureEnabledByDefault",
              &v15) >= 0 )
    *((_BYTE *)this + 530) = v15 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
              L"MicrophoneCaptureEnabledByDefault",
              &v15) >= 0 )
    *((_BYTE *)this + 531) = v15 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
              L"CameraCaptureEnabledByDefault",
              &v15) >= 0 )
    *((_BYTE *)this + 532) = v15 != 0;
  v12[0] = v3;
  v13 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  v4 = *((_DWORD *)this + 67);
  v5 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___(
                    &v16,
                    v12);
  v6 = *v5;
  *v5 = 0LL;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release();
  }
  SHTaskPoolQueueTask(3LL, 2LL, v4);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v13 )
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)v13 + 16LL))(v13);
  v7 = GameDVR_OutputDebug::Initialize();
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x548,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v7,
      v6);
  v8 = RegNotifyChangeKeyValue(*((HKEY *)this + 52), 1, 0x10000004u, *((HANDLE *)this + 54), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    *((_BYTE *)this + 525),
    *((_BYTE *)this + 513),
    *((_BYTE *)this + 514),
    *((_BYTE *)this + 515));
  (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return v8;
}
