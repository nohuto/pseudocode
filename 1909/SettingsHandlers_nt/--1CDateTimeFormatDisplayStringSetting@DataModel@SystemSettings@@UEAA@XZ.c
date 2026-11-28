/*
 * XREFs of ??1CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180133E58
 * Callers:
 *     ??_ECDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133FD0 (--_ECDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D71B8 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::~CDateTimeFormatDisplayStringSetting(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CPCSystemActivationStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::ContinuumSetting::GetPCNameHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CPCSystemProductId::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
    (__int64)&SystemSettings::DataModel::g_RegionFormatNotificationSingleton,
    this + 26);
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting((__int64)this);
}
