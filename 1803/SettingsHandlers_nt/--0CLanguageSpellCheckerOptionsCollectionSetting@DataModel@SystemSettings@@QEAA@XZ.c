/*
 * XREFs of ??0CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010EA9C
 * Callers:
 *     ??$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010D1C4 (--$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800085FC (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096DF4 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$_Resetp@VCTextServicesData@@@?$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesData@@@Z @ 0x18010DB98 (--$_Resetp@VCTextServicesData@@@-$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesDat.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=4
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CLanguageSpellCheckerOptionsCollectionSetting(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi

  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  v2 = this + 4;
  this[4].Ptr = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  this[7].Ptr = 0LL;
  this[6].Ptr = &this[5];
  this[5].Ptr = &this[5];
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)&this[8]);
  this->Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  v2->Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  this[8].Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[9].Ptr = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[10].Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[11].Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[12].Ptr = &SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[13].Ptr = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock(this + 35);
  this[36].Ptr = 0LL;
  this[37].Ptr = 0LL;
  std::shared_ptr<CTextServicesData>::_Resetp<CTextServicesData>((__int64)&this[36], 0LL);
  this[41].Ptr = (PVOID)7;
  this[40].Ptr = 0LL;
  LOWORD(this[38].Ptr) = 0;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton,
    (__int64)this);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton);
  return this;
}
