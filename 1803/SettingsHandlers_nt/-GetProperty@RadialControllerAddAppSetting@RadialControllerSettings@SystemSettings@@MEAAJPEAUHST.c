/*
 * XREFs of ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801ED2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009BD40 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801EAF48 (--$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801ECB74 (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@System_ea_1801ECB74.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE428 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ @ 0x1801EF0A4 (-SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v9; // rbx
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v10; // rax
  int v11; // edi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  const unsigned __int16 *v16; // r8
  int ResourceStringValue; // ebx
  __int64 v18; // rdx
  struct IInspectable **v19; // r8
  const unsigned __int16 *v20; // r8
  int Instance; // eax
  __int64 v22; // rdx
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v23; // [rsp+30h] [rbp-D0h] BYREF
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v24; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x1C7u,
    "GetProperty: propertyName = %ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    InputDial::InputDialTelemetry::SettingsAddApp();
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v9 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting,>((__int64 *)&v24);
    v10 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      v9 = v10;
      v11 = 0;
      v23 = v10;
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        581LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 463LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      return (unsigned int)v11;
    }
    v14 = (*(__int64 (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *, struct IInspectable **))(*(_QWORD *)v9 + 208LL))(
            v9,
            a3);
    v11 = v14;
    if ( v14 < 0 )
    {
      v12 = (unsigned int)v14;
      v13 = 464LL;
      goto LABEL_9;
    }
    goto LABEL_10;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803D5358, v8) )
  {
    ResourceStringValue = StringCchPrintfW(Buffer, 260LL, L"%ws_AdvancedPageTitle", **((_QWORD **)this + 12));
    if ( ResourceStringValue >= 0 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        "na",
        0x1D8u,
        "GetProperty: AdvancedPageTitle=%ws",
        Buffer);
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)Buffer,
                              a3,
                              v19);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v18 = 474LL;
    }
    else
    {
      v18 = 470LL;
    }
    goto LABEL_15;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803D5108, v16) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803D4E18, v20) )
    {
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 216), a3);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v18 = 484LL;
    }
    else
    {
      ResourceStringValue = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v18 = 489LL;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance((void ***)&v23);
  ResourceStringValue = Instance;
  if ( Instance >= 0 )
  {
    Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *, GUID *, struct IInspectable **))v23)(
                 v23,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
    ResourceStringValue = Instance;
    if ( Instance >= 0 )
    {
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      return 0LL;
    }
    v22 = 480LL;
  }
  else
  {
    v22 = 479LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)(unsigned int)Instance);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)ResourceStringValue;
}
