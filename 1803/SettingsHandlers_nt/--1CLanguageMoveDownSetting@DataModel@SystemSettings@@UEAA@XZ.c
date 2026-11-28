/*
 * XREFs of ??1CLanguageMoveDownSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180040638
 * Callers:
 *     ??_ECLanguageMoveDownSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040B30 (--_ECLanguageMoveDownSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::~CLanguageMoveDownSetting(
        SystemSettings::DataModel::CLanguageMoveDownSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageMoveUpSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageMoveDownSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CLanguageMoveDownSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CLanguageMoveDownSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CLanguageMoveDownSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CLanguageMoveDownSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CLanguageMoveDownSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &CLanguageLogicSingleton::s_languageLogicSingleton,
    this);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 248);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>((char *)this + 32);
}
