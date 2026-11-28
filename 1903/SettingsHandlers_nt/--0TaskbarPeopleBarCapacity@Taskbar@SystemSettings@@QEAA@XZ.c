/*
 * XREFs of ??0TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@QEAA@XZ @ 0x18007154C
 * Callers:
 *     ??$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@@12@XZ @ 0x1800713C8 (--$Make@VTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18001D868 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6DA4 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B34E0 (-Register@-$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Taskbar::TaskbarPeopleBarCapacity *__fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::TaskbarPeopleBarCapacity(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::Taskbar::TaskbarPeopleBarCapacity::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Taskbar::TaskbarPeopleBarCapacity::`vftable';
  `eh vector constructor iterator'(
    (char *)this + 240,
    0x18uLL,
    11,
    (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO,
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  *((_BYTE *)this + 504) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Register(v2);
  return this;
}
