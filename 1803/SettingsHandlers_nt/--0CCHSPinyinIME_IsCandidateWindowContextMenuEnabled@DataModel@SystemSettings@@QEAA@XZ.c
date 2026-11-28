/*
 * XREFs of ??0CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18011FCEC
 * Callers:
 *     ??$Make@VCCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801176CC (--$Make@VCCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@$$V@Details.c)
 * Callees:
 *     ??0?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18011D75C (--0-$CCHSPinyinIMEBoolSettingBase@VCCallback@-$CSingletonHelper@UIMENotification@@@DataModel@Sys.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled(
        SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled *this)
{
  SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::`vftable';
  return this;
}
