/*
 * XREFs of ??0CCloudClipboardSignInDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x1800715E4
 * Callers:
 *     ?CreateInstance@CCloudClipboardSignInDescription@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800727A0 (-CreateInstance@CCloudClipboardSignInDescription@DataModel@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7544 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCloudClipboardSignInDescription *__fastcall SystemSettings::DataModel::CCloudClipboardSignInDescription::CCloudClipboardSignInDescription(
        SystemSettings::DataModel::CCloudClipboardSignInDescription *this)
{
  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  SystemSettings::DataModel::CCloudClipboardSignInDescription::s_this = this;
  *(_QWORD *)this = &SystemSettings::DataModel::CCloudClipboardSignInDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
