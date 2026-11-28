/*
 * XREFs of ??1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D115C
 * Callers:
 *     ??_GCActivationBenefitMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1D50 (--_GCActivationBenefitMessage@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C2CC8 (-Unregister@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800D4920 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationBenefitMessage::~CActivationBenefitMessage(
        SystemSettings::DataModel::CActivationBenefitMessage *this)
{
  RTL_SRWLOCK *v2; // rdi
  char *v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CActivationBenefitMessage::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 208);
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vftable';
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v3 = (char *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 40;
    SystemSettings::DataModel::CSingletonHelper<int>::Unregister((__int64)v3, v2);
  }
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
