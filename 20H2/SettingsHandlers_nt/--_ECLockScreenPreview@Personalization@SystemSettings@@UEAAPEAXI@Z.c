/*
 * XREFs of ??_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180123F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180015E84 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004CB10 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800503C0 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180121078 (-Unregister@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataMode.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::Personalization::CLockScreenPreview::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  RTL_SRWLOCK *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rcx
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  wil::details *Ptr; // rcx
  PVOID v8; // rcx
  PVOID v9; // rcx

  this->Ptr = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  v4 = this + 30;
  this[30].Ptr = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
    (__int64)&g_LockScreenBackgroundUpdatingSingleton,
    this + 26);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Unregister(
    v5,
    v4);
  Ptr = (wil::details *)this[35].Ptr;
  if ( Ptr )
    wil::details::delete_wnf_subscription_state(Ptr, v6);
  v8 = this[34].Ptr;
  if ( v8 )
  {
    this[34].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = this[24].Ptr;
  if ( v9 )
  {
    this[24].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
