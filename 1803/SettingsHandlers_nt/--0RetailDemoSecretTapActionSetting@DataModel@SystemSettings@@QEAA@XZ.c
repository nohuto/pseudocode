/*
 * XREFs of ??0RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801E8A7C
 * Callers:
 *     ?CreateInstance@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801E8B00 (-CreateInstance@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096404 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::RetailDemoSecretTapActionSetting *__fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::RetailDemoSecretTapActionSetting(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this)
{
  SystemSettings::DataModel::RetailDemoSecretTapActionSetting *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_DWORD *)this + 60) = 5;
  *(_QWORD *)this = &SystemSettings::DataModel::RetailDemoSecretTapActionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::CTextToSpeechPreviewButton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CActivationBuyKeyActivated::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  result = this;
  *((_QWORD *)this + 31) = 2000LL;
  return result;
}
