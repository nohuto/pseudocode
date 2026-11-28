/*
 * XREFs of ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180197CE0
 * Callers:
 *     ??_GDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180197EE0 (--_GDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D57E8 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FF898 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019B7EC (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019B870 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::~DevicesPenSetActionModifierBase(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rdi
  struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *Instance; // rcx
  struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *v5; // rax

  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetActionModifierBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 208);
  *((_QWORD *)this + 26) = &SystemSettings::PenSettings::DevicesPenSetActionModifierBase::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CCallback'};
  v3 = (RTL_SRWLOCK *)((char *)this + 240);
  *((_QWORD *)this + 30) = &SystemSettings::PenSettings::DevicesPenSetActionModifierBase::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  Instance = SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)Instance,
    v2);
  v5 = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister((__int64)v5 + 40, v3);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
