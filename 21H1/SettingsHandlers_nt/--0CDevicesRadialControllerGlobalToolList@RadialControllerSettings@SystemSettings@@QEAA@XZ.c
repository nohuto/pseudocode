/*
 * XREFs of ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18019BF68
 * Callers:
 *     ??$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x180197CAC (--$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180030714 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180197298 (-Register@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@Syste.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019956C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019ED2C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList(
        HSTRING *this)
{
  char *Instance; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  void *v7; // rcx
  void *v8; // rcx
  HPOWERNOTIFY RegistrationHandle; // [rsp+38h] [rbp-39h] BYREF
  _QWORD Recipient[3]; // [rsp+40h] [rbp-31h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+58h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  Recipient[2] = -2LL;
  RegistrationHandle = this;
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)this);
  *((_DWORD *)this + 54) = 0;
  this[31] = 0LL;
  this[30] = (HSTRING)(this + 29);
  this[29] = (HSTRING)(this + 29);
  *this = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (HSTRING)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = (HSTRING)&SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (HSTRING)&SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (HSTRING)&SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[28] = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::`vftable';
  this[32] = 0LL;
  this[33] = 0LL;
  *((_BYTE *)this + 272) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    372,
    "CDevicesRadialControllerGlobalToolList::Register: this=0x%08x",
    (_DWORD)this);
  Instance = (char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Register(
    Instance,
    (__int64)(this + 28));
  Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 33, (const WCHAR **)off_18028DD20);
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v3 = operator new(0x30uLL);
    v4 = v3;
    Recipient[0] = v3;
    if ( v3 )
    {
      *(_WORD *)v3 = 0;
      v3[1] = 0LL;
      v3[2] = 0LL;
      v3[3] = 0LL;
      v3[4] = 0LL;
      *((_DWORD *)v3 + 10) = 0;
    }
    else
    {
      v4 = 0LL;
    }
    Recipient[0] = v4;
    if ( !v4 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)0x8007000ELL);
      JUMPOUT(0x18019C221LL);
    }
    v4[1] = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
    v4[2] = 0LL;
    Recipient[0] = CBacklightController::s_NotifyCallback;
    Recipient[1] = v4;
    if ( !PowerSettingRegisterNotification(
            &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
            2u,
            Recipient,
            &RegistrationHandle) )
    {
      v4[4] = RegistrationHandle;
      if ( !PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, Recipient, &RegistrationHandle) )
      {
        v4[3] = RegistrationHandle;
        *((_BYTE *)this + 272) = 1;
      }
    }
    v7 = (void *)v4[4];
    if ( v7 )
    {
      PowerSettingUnregisterNotification(v7);
      v4[4] = 0LL;
      v8 = (void *)v4[3];
      if ( v8 )
      {
        PowerSettingUnregisterNotification(v8);
        v4[3] = 0LL;
      }
    }
    operator delete(v4);
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    392,
    "CDevicesRadialControllerGlobalToolList: IsBrightnessToolSupported=%d",
    *((unsigned __int8 *)this + 272));
  return this;
}
