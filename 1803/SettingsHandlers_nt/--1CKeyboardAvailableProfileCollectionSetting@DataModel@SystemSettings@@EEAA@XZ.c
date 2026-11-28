/*
 * XREFs of ??1CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800342AC
 * Callers:
 *     ??_ECKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x180034660 (--_ECKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F9CA4 (-Unregister@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCC.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::~CKeyboardAvailableProfileCollectionSetting(
        SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Unregister(this, (char *)this + 216);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 248);
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
}
