/*
 * XREFs of ??0CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D0D5C
 * Callers:
 *     ?CreateInstance@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D3440 (-CreateInstance@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D06D8 (--0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemWindowsServicePackStatus *__fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::CPCSystemWindowsServicePackStatus(
        SystemSettings::DataModel::CPCSystemWindowsServicePackStatus *this)
{
  SystemSettings::DataModel::CPCSystemWindowsServicePackStatus *result; // rax

  SystemSettings::DataModel::CLabeledStringSetting::CLabeledStringSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  *((_QWORD *)this + 26) = 0LL;
  return result;
}
