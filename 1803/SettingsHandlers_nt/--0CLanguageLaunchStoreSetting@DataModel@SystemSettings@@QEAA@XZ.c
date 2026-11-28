/*
 * XREFs of ??0CLanguageLaunchStoreSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FE88
 * Callers:
 *     ??$Make@VCLanguageLaunchStoreSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageLaunchStoreSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003F120 (--$Make@VCLanguageLaunchStoreSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004522C (-Register@-$CSingletonHelper@UNetworkStatusChangedItem@@@DataModel@SystemSettings@@QEAAXPEAVCCal.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096404 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CLanguageLaunchStoreSetting *__fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::CLanguageLaunchStoreSetting(
        SystemSettings::DataModel::CLanguageLaunchStoreSetting *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CLanguageLaunchStoreSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CFindMyPenLinkHandler::`vftable';
  SystemSettings::DataModel::CSingletonHelper<NetworkStatusChangedItem>::Register(&CNetworkStatusMonitorSingleton::s_networkStatusMonitorSingleton);
  return this;
}
