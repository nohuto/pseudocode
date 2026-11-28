/*
 * XREFs of ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2010
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010E14 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BDB80 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DAFE0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BFD90 (--$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801C18FC (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@System_ea_1801C18FC.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C3250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ @ 0x1801C3F1C (-SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ.c)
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
  int v21; // eax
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180296928, v8) )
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
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEC50, v16) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE9F8, v20) )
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
  v21 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance(&v23);
  ResourceStringValue = v21;
  if ( v21 >= 0 )
  {
    v21 = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *, GUID *, struct IInspectable **))v23)(
            v23,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    ResourceStringValue = v21;
    if ( v21 >= 0 )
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
    (const char *)(unsigned int)v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)ResourceStringValue;
}
