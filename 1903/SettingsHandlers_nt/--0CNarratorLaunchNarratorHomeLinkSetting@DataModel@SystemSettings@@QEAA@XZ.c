/*
 * XREFs of ??0CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003ED74
 * Callers:
 *     ?CreateInstance@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800402B0 (-CreateInstance@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingD.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B629C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorLaunchNarratorHomeLinkSetting *__fastcall SystemSettings::DataModel::CNarratorLaunchNarratorHomeLinkSetting::CNarratorLaunchNarratorHomeLinkSetting(
        SystemSettings::DataModel::CNarratorLaunchNarratorHomeLinkSetting *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorLaunchNarratorHomeLinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ColorSetting_CustomColors::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
