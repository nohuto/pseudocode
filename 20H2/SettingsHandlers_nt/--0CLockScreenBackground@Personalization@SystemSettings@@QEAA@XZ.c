/*
 * XREFs of ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18011B80C
 * Callers:
 *     ??$Make@VCLockScreenBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenBackground@Personalization@SystemSettings@@@12@XZ @ 0x18011C4FC (--$Make@VCLockScreenBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x18003A1A0 (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004CB10 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180114880 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011AAC0 (-Register@-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18011C72C (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x18017DEEC (--0CImageWithHistorySetting@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::Personalization::CLockScreenBackground *__fastcall SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  wil::details **v2; // r15
  __int64 v3; // rcx
  __int64 v4; // rcx
  struct wil::details::wnf_subscription_state_base *v5; // rdx
  wil::details *v6; // rbx
  wil::details *v7; // r14
  DWORD LastError; // edi
  struct wil::details::wnf_subscription_state_base *v9; // rdx
  wil::details *v11[4]; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v13[15]; // [rsp+50h] [rbp-41h] BYREF

  v11[2] = (wil::details *)-2LL;
  v11[3] = this;
  CImageWithHistorySetting::CImageWithHistorySetting(this);
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 34) = (char *)this + 264;
  *((_QWORD *)this + 33) = (char *)this + 264;
  *(_QWORD *)this = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::CCallback'};
  *((_QWORD *)this + 32) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  v2 = (wil::details **)((char *)this + 304);
  *((_QWORD *)this + 38) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 312), 0, 0);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Register(
    v3,
    (__int64)this + 224);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v4,
    (__int64)this + 256);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 8LL))(this);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 8LL))(this);
  v13[0] = off_180278410;
  v13[1] = this;
  v13[2] = this;
  v13[13] = v13;
  v6 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED) >= 0 )
    v6 = v11[0];
  if ( v2 != v11 )
  {
    v7 = *v2;
    if ( *v2 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v7, v9);
      SetLastError(LastError);
    }
    *v2 = v6;
    v6 = 0LL;
  }
  if ( v6 )
    wil::details::delete_wnf_subscription_state(v6, v5);
  wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>((__int64)v12);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 16LL))(this);
  return this;
}
