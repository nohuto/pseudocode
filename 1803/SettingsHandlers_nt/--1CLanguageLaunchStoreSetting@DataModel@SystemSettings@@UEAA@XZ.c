/*
 * XREFs of ??1CLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800405B8
 * Callers:
 *     ??_GCLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040B00 (--_GCLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180046C40 (-Unregister@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCC.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::~CLanguageLaunchStoreSetting(
        SystemSettings::DataModel::CLanguageLaunchStoreSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CFindMyPenLinkHandler::`vftable';
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::Unregister(
    &CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton,
    (char *)this + 216);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(this);
}
