/*
 * XREFs of ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801633CC
 * Callers:
 *     ??$Make@VLockScreenOverlayEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenOverlayEnabled@Personalization@SystemSettings@@@12@XZ @ 0x1801632E8 (--$Make@VLockScreenOverlayEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D87B0 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180158C80 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801617AC (-Register@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::LockScreenOverlayEnabled *__fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::LockScreenOverlayEnabled(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenOverlayEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::LockScreenOverlayEnabled::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::Personalization::LockScreenChooseBackgroundType::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  *((_BYTE *)this + 272) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
    v2,
    (__int64)this + 208);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v3,
    (__int64)this + 240);
  return this;
}
