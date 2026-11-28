/*
 * XREFs of ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180123D48
 * Callers:
 *     ??$Make@VCLockScreenPreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenPreview@Personalization@SystemSettings@@@12@XZ @ 0x1801246E8 (--$Make@VCLockScreenPreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x180015DE0 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x18003A1A0 (--1-$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004CB10 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?Register@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180050678 (-Register@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18011C72C (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 *     ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801212E8 (-Register@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::CLockScreenPreview *__fastcall SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview(
        SystemSettings::Personalization::CLockScreenPreview *this)
{
  wil::details **v2; // r15
  __int64 v3; // rcx
  ULONG v4; // r8d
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
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *(_QWORD *)this = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CCallback'};
  *((_QWORD *)this + 34) = 0LL;
  v2 = (wil::details **)((char *)this + 280);
  *((_QWORD *)this + 35) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<bool>::Register(
    (char *)&g_LockScreenBackgroundUpdatingSingleton,
    (__int64)this + 208);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
    v3,
    (__int64)this + 240);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *))(*(_QWORD *)this + 8LL))(this);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *))(*(_QWORD *)this + 8LL))(this);
  v13[0] = off_180278B90;
  v13[1] = this;
  v13[2] = this;
  v13[13] = v13;
  v6 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
              (WNF_STATE_NAME *)&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED,
              (__int64)v12,
              v4,
              (void (__fastcall ****)(void *, __int64))v11) >= 0 )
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
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *))(*(_QWORD *)this + 16LL))(this);
  return this;
}
