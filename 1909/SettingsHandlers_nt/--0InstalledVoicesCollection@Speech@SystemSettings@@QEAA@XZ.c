/*
 * XREFs of ??0InstalledVoicesCollection@Speech@SystemSettings@@QEAA@XZ @ 0x180056FC0
 * Callers:
 *     ??$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstalledVoicesCollection@Speech@SystemSettings@@@12@XZ @ 0x180056EDC (--$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005655C (-Register@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@System.c)
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B56D8 (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Speech::InstalledVoicesCollection *__fastcall SystemSettings::Speech::InstalledVoicesCollection::InstalledVoicesCollection(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(this);
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *(_QWORD *)this = &SystemSettings::Speech::InstalledVoicesCollection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::Speech::InstalledVoicesCollection::`vftable';
  *((_BYTE *)this + 256) = 1;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::Register(
    v2,
    (__int64)this + 224);
  return this;
}
