/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180023040
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x180022730 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180022E7C (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x1800232F4 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x180023488 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___ @ 0x1800238E8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb3.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // si
  char v3; // bl
  unsigned int v4; // esi
  __int64 *v5; // rax
  __int64 v6; // rbx
  BroadcastDVRComponent *v7; // rcx
  int v8; // eax
  unsigned __int32 v9; // ebx
  char v11; // al
  char v12; // al
  char v13[8]; // [rsp+30h] [rbp-10h] BYREF
  BroadcastDVRComponent *v14; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v16; // [rsp+80h] [rbp+40h] BYREF
  BroadcastDVRComponent *v17; // [rsp+88h] [rbp+48h] BYREF

  v17 = this;
  v16 = 0;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  v2 = 0;
  v3 = 0;
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
    *((_BYTE *)this + 501),
    *((_BYTE *)this + 489),
    *((_BYTE *)this + 490),
    *((_BYTE *)this + 491));
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"AppCaptureEnabled",
              &v16) >= 0 )
  {
    if ( !*((_BYTE *)this + 501) )
    {
      if ( !v16 )
        goto LABEL_28;
      v2 = 1;
    }
    v11 = 1;
    if ( v16 )
    {
LABEL_29:
      *((_BYTE *)this + 501) = v11;
      goto LABEL_2;
    }
LABEL_28:
    v11 = 0;
    goto LABEL_29;
  }
LABEL_2:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureEnabled",
              &v16) < 0 )
    goto LABEL_3;
  if ( !*((_BYTE *)this + 489) )
  {
    if ( !v16 )
    {
LABEL_34:
      v12 = 0;
      goto LABEL_35;
    }
    v3 = 1;
  }
  v12 = 1;
  if ( !v16 )
    goto LABEL_34;
LABEL_35:
  *((_BYTE *)this + 489) = v12;
  if ( v12 && v2 )
    v3 = 1;
LABEL_3:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnBatteryAllowed",
              &v16) >= 0 )
    *((_BYTE *)this + 490) = v16 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnWirelessDisplayAllowed",
              &v16) >= 0 )
    *((_BYTE *)this + 491) = v16 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"MicrophoneCaptureEnabled",
              &v16) >= 0 )
    *((_BYTE *)this + 505) = v16 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"CameraCaptureEnabledByDefault",
              &v16) >= 0 )
    *((_BYTE *)this + 506) = v16 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
              L"MicrophoneCaptureEnabledByDefault",
              &v16) >= 0 )
    *((_BYTE *)this + 507) = v16 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
              L"CameraCaptureEnabledByDefault",
              &v16) >= 0 )
    *((_BYTE *)this + 508) = v16 != 0;
  v13[0] = v3;
  v14 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
  v4 = *((_DWORD *)this + 67);
  v5 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___(
                    &v17,
                    v13);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v4);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v14 )
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)v14 + 16LL))(v14);
  v8 = GameDVR_OutputDebug::Initialize();
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4E7,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v8,
      v6);
  v9 = RegNotifyChangeKeyValue(*((HKEY *)this + 52), 1, 0x10000004u, *((HANDLE *)this + 54), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    *((_BYTE *)this + 501),
    *((_BYTE *)this + 489),
    *((_BYTE *)this + 490),
    *((_BYTE *)this + 491));
  (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return v9;
}
