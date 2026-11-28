/*
 * XREFs of ??0CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18011FDBC
 * Callers:
 *     ??$Make@VCCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801178A4 (--$Make@VCCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@$$V@Details@WR.c)
 * Callees:
 *     ??0?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18011D75C (--0-$CCHSPinyinIMEBoolSettingBase@VCCallback@-$CSingletonHelper@UIMENotification@@@DataModel@Sys.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::CCHSPinyinIME_IsDynamicCandidateRankingEnabled(
        SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *this)
{
  SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::`vftable';
  return this;
}
