/*
 * XREFs of ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194920
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180030714 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180046780 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005BA14 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180079554 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18007AE80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Register@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180197298 (-Register@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@Syste.c)
 *     ??$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x180198028 (--$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Detail.c)
 *     ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ @ 0x180199090 (-SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019956C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019ED2C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v7; // rax
  SystemSettings::DataModel::CCollectionSetting *v8; // rax
  void **v9; // rbx
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  const WCHAR *v15; // rax
  int PVStatics; // ebx
  __int64 v17; // rdx
  struct IInspectable **v18; // r8
  const WCHAR *v19; // rax
  const char *v20; // r9
  void *v21; // rdi
  int v22; // eax
  const WCHAR *v23; // rax
  char v24; // di
  __int64 v25; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-258h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  pv[1] = (LPVOID)-2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x1C7u,
    "GetProperty: propertyName = %ws",
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"Value", -1, 0) == 2 )
  {
    InputDial::InputDialTelemetry::SettingsAddApp();
    v8 = (SystemSettings::DataModel::CCollectionSetting *)operator new(
                                                            0x110uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
    v9 = (void **)v8;
    if ( v8 )
    {
      SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(v8);
      *((_DWORD *)v9 + 54) = 0;
      *((_BYTE *)v9 + 220) = 0;
      v9[28] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      v9[29] = 0LL;
      v9[33] = 0LL;
      v9[32] = v9 + 31;
      v9[31] = v9 + 31;
      *v9 = &SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
      v9[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
      v9[2] = &SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
      v9[3] = &SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
      v9[4] = &SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
      v9[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      v9[30] = &SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::`vftable';
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        "na",
        0x237u,
        "RadialControllerAvailableAppsCollectionSetting::Register");
      Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Register(Instance);
      v11 = (*((__int64 (__fastcall **)(void **, struct IInspectable **))*v9 + 26))(v9, a3);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v11);
        (*((void (__fastcall **)(void **))*v9 + 2))(v9);
        return v12;
      }
      goto LABEL_25;
    }
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x245,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    v13 = 463LL;
    goto LABEL_7;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"AdvancedPageTitle", -1, 0) != 2 )
  {
    v19 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v19, -1, L"Win32Entry", -1, 0) == 2 )
    {
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,>(pv);
      v9 = (void **)pv[0];
      if ( pv[0] )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          pv,
          (char *)L"Win32AppDefaultAppId",
          0xFFFFFFFFFFFFFFFFuLL,
          v20);
        v21 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                 v9 + 27,
                 pv);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        if ( v21 )
        {
          v22 = (*(__int64 (__fastcall **)(void **, GUID *, struct IInspectable **))*v9)(
                  v9,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a3);
          v12 = v22;
          if ( v22 >= 0 )
          {
LABEL_25:
            (*((void (__fastcall **)(void **))*v9 + 2))(v9);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E0,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v22);
          (*((void (__fastcall **)(void **))*v9 + 2))(v9);
          return v12;
        }
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x283,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
        (*((void (__fastcall **)(void **))*v9 + 2))(v9);
      }
      else
      {
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x280,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
      }
      v13 = 479LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      return v12;
    }
    v23 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v23, -1, L"IsRetrievingAvailableApps", -1, 0) == 2 )
    {
      v24 = *((_BYTE *)this + 216);
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v25) = v24,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v25,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics >= 0 )
        return 0LL;
      v17 = 484LL;
    }
    else
    {
      PVStatics = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                    (__int64)this,
                    a2,
                    a3);
      if ( PVStatics >= 0 )
        return 0LL;
      v17 = 489LL;
    }
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)PVStatics);
    return (unsigned int)PVStatics;
  }
  PVStatics = StringCchPrintfW(Buffer, 260LL, L"%ws_AdvancedPageTitle", **((_QWORD **)this + 12));
  if ( PVStatics < 0 )
  {
    v17 = 470LL;
    goto LABEL_12;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x1D8u,
    "GetProperty: AdvancedPageTitle=%ws",
    Buffer);
  PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                (SystemSettings::DataModel *)Buffer,
                (const unsigned __int16 *)a3,
                v18);
  if ( PVStatics < 0 )
  {
    v17 = 474LL;
    goto LABEL_12;
  }
  return 0LL;
}
