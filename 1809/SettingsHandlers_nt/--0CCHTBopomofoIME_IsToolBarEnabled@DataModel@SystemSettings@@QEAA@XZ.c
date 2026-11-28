/*
 * XREFs of ??0CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BF64
 * Callers:
 *     ??$Make@VCCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180049BDC (--$Make@VCCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3690 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x18012DD24 (--0CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::CCHTBopomofoIME_IsToolBarEnabled(
        SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled *this)
{
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::CCHTBopomofoIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&g_CHTBopomofoIMELogicSingleton);
  return this;
}
