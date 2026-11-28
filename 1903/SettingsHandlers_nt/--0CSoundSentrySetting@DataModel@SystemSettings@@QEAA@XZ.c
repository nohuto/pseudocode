/*
 * XREFs of ??0CSoundSentrySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D894C
 * Callers:
 *     ?CreateInstance@CSoundSentrySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D9070 (-CreateInstance@CSoundSentrySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISe.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D860C (--0-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

SystemSettings::DataModel::CSoundSentrySetting *__fastcall SystemSettings::DataModel::CSoundSentrySetting::CSoundSentrySetting(
        SystemSettings::DataModel::CSoundSentrySetting *this)
{
  SystemSettings::DataModel::CSoundSentrySetting *result; // rax

  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>((__int64)this);
  *((_DWORD *)this + 54) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CSoundSentrySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  *((_QWORD *)this + 28) = 0LL;
  return result;
}
