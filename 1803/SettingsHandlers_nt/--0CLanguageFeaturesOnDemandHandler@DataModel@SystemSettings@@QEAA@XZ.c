/*
 * XREFs of ??0CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18016F530
 * Callers:
 *     ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY00$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY00$$CBW4PayloadType@@@Z @ 0x18010D378 (--$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEA.c)
 *     ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY03$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY03$$CBW4PayloadType@@@Z @ 0x18010D494 (--$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V1_ea_18010D494.c)
 *     ??0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18016F69C (--0CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096404 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=5
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::CLanguageFeaturesOnDemandHandler(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)&this[4]);
  this->Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock(this + 31);
  this[36].Ptr = (PVOID)7;
  this[35].Ptr = 0LL;
  LOWORD(this[33].Ptr) = 0;
  this[40].Ptr = (PVOID)7;
  this[39].Ptr = 0LL;
  LOWORD(this[37].Ptr) = 0;
  this[41].Ptr = 0LL;
  this[42].Ptr = 0LL;
  this[43].Ptr = 0LL;
  LODWORD(this[44].Ptr) = 0;
  LODWORD(this[29].Ptr) = 2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    (char *)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
    (__int64)this);
  return this;
}
