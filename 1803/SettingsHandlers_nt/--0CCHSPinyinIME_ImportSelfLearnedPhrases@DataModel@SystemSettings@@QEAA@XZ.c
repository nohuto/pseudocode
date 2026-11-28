/*
 * XREFs of ??0CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@QEAA@XZ @ 0x18011FBAC
 * Callers:
 *     ??$Make@VCCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@@12@XZ @ 0x180117508 (--$Make@VCCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@$$V@Details@WRL@Micros.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096404 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *__fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::CCHSPinyinIME_ImportSelfLearnedPhrases(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::`vftable';
  *((_QWORD *)this + 32) = L"\\microsoft\\InputMethod\\chs\\";
  *((_QWORD *)this + 33) = L"ChsPinyinUDL_Setting.dat";
  *((_QWORD *)this + 34) = L"ChsPinyinUDL_Setting_Beta.dat";
  *((_DWORD *)this + 70) = 5;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    (char *)&g_CHSPinyinIMELogicSingleton,
    (__int64)this + 216);
  return this;
}
