/*
 * XREFs of ??0CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@QEAA@XZ @ 0x18013DEAC
 * Callers:
 *     ??$Make@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@12@XZ @ 0x18013D6C0 (--$Make@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D9084 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DB714 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??$_Resetp@VCHandWritingData@@@?$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@@Z @ 0x18013DA5C (--$_Resetp@VCHandWritingData@@@-$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CLanguageHandWritingRecognizeItalicsSupport(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CCallback::`vftable';
  this[3].Ptr = 0LL;
  this[2].Ptr = &this[1];
  this[1].Ptr = &this[1];
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False((SystemSettings::DataModel::CBoolSetting_False *)&this[4]);
  this->Ptr = &SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`vftable';
  this[4].Ptr = &SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[5].Ptr = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[6].Ptr = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[7].Ptr = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[8].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[9].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock(this + 30);
  this[31].Ptr = 0LL;
  this[32].Ptr = 0LL;
  std::shared_ptr<CHandWritingData>::_Resetp<CHandWritingData>(&this[31].Ptr, 0LL);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
    (__int64)this);
  return this;
}
