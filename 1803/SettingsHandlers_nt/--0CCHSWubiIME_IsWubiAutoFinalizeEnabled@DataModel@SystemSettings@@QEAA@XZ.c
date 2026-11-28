/*
 * XREFs of ??0CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180121BC4
 * Callers:
 *     ??$Make@VCCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011A68C (--$Make@VCCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180120B34 (--0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::CCHSWubiIME_IsWubiAutoFinalizeEnabled(
        SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *this)
{
  SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::CCHSWubiIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::`vftable';
  return this;
}
