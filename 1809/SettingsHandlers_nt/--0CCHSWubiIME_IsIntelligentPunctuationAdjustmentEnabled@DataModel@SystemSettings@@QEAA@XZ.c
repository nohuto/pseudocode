/*
 * XREFs of ??0CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012D8A8
 * Callers:
 *     ??$Make@VCCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180125BE4 (--$Make@VCCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@$$V@Det.c)
 * Callees:
 *     ??0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x18012CA28 (--0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled(
        SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled *this)
{
  SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::CCHSWubiIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::`vftable';
  return this;
}
