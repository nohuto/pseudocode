/*
 * XREFs of ??0CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x18012DD24
 * Callers:
 *     ??0CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BF64 (--0CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@QEAA@XZ @ 0x18012DE74 (--0CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012E064 (--0CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18000EFFC (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3690 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *__fastcall SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::CCHTBopomofoIMEBoolSettingBase(
        SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    (char *)&g_CHTBopomofoIMELogicSingleton,
    (__int64)this + 208);
  return this;
}
