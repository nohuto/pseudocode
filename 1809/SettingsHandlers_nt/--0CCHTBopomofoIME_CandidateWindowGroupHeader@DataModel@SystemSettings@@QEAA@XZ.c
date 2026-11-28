/*
 * XREFs of ??0CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BCB4
 * Callers:
 *     ??$Make@VCCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@@12@XZ @ 0x180049930 (--$Make@VCCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@$$V@Details@WRL@Mi.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009D094 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3690 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::CCHTBopomofoIME_CandidateWindowGroupHeader(
        SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&g_CHTBopomofoIMELogicSingleton);
  return this;
}
