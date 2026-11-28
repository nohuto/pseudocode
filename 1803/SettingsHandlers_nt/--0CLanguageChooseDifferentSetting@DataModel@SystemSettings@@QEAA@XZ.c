/*
 * XREFs of ??0CLanguageChooseDifferentSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FA80
 * Callers:
 *     ?CreateInstance@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@SAJPEAVCLanguageAddProfileDialogSetting@23@PEAPEAV123@@Z @ 0x1800410F0 (-CreateInstance@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@SAJPEAVCLanguageAddPro.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096404 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageChooseDifferentSetting *__fastcall SystemSettings::DataModel::CLanguageChooseDifferentSetting::CLanguageChooseDifferentSetting(
        SystemSettings::DataModel::CLanguageChooseDifferentSetting *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageChooseDifferentSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CLanguageChooseDifferentSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageChooseDifferentSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CLanguageChooseDifferentSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageChooseDifferentSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CLanguageChooseDifferentSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
