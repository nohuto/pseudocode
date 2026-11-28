/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x18004B480
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x1800492F0 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800461F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___ @ 0x180049428 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ada185189abb3.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x1800495E8 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x18004977C (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18004B340 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // si
  char v3; // bl
  unsigned int v4; // esi
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int32 v10; // ebx
  char v12; // al
  char v13; // al
  char v14[8]; // [rsp+30h] [rbp-10h] BYREF
  BroadcastDVRComponent *v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF
  BroadcastDVRComponent *v18; // [rsp+88h] [rbp+48h] BYREF

  v18 = this;
  v17 = 0;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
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
              &v17) >= 0 )
  {
    if ( !*((_BYTE *)this + 525) )
    {
      if ( !v17 )
        goto LABEL_28;
      v2 = 1;
    }
    v12 = 1;
    if ( v17 )
    {
LABEL_29:
      *((_BYTE *)this + 525) = v12;
      goto LABEL_2;
    }
LABEL_28:
    v12 = 0;
    goto LABEL_29;
  }
LABEL_2:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureEnabled",
              &v17) < 0 )
    goto LABEL_3;
  if ( !*((_BYTE *)this + 513) )
  {
    if ( !v17 )
    {
LABEL_34:
      v13 = 0;
      goto LABEL_35;
    }
    v3 = 1;
  }
  v13 = 1;
  if ( !v17 )
    goto LABEL_34;
LABEL_35:
  *((_BYTE *)this + 513) = v13;
  if ( v13 && v2 )
    v3 = 1;
LABEL_3:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnBatteryAllowed",
              &v17) >= 0 )
    *((_BYTE *)this + 514) = v17 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnWirelessDisplayAllowed",
              &v17) >= 0 )
    *((_BYTE *)this + 515) = v17 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"MicrophoneCaptureEnabled",
              &v17) >= 0 )
    *((_BYTE *)this + 529) = v17 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"CameraCaptureEnabledByDefault",
              &v17) >= 0 )
    *((_BYTE *)this + 530) = v17 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
              L"MicrophoneCaptureEnabledByDefault",
              &v17) >= 0 )
    *((_BYTE *)this + 531) = v17 != 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
              L"CameraCaptureEnabledByDefault",
              &v17) >= 0 )
    *((_BYTE *)this + 532) = v17 != 0;
  v14[0] = v3;
  v15 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
  v4 = *((_DWORD *)this + 67);
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ada185189abb389ce449ddc8fe061d95_____lambda_ada185189abb389ce449ddc8fe061d95___(
         (__int64 *)&v18,
         v14);
  v7 = *v5;
  *v5 = 0LL;
  v8 = (__int64)v18;
  if ( v18 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
      v8,
      v6);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v4);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v15 )
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)v15 + 16LL))(v15);
  v9 = GameDVR_OutputDebug::Initialize();
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x548,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v9);
  v10 = RegNotifyChangeKeyValue(*((HKEY *)this + 52), 1, 0x10000004u, *((HANDLE *)this + 54), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    *((_BYTE *)this + 525),
    *((_BYTE *)this + 513),
    *((_BYTE *)this + 514),
    *((_BYTE *)this + 515));
  (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return v10;
}
