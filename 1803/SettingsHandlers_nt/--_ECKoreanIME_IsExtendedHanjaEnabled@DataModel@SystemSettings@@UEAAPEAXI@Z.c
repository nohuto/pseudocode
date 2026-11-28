/*
 * XREFs of ??_ECKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18012A2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CKoreanIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180124880 (--1-$CKoreanIMEBoolSettingBase@VCNoCallback@-$CSingletonHelper@UIMENotification@@@DataModel@Syst.c)
 */

SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *__fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CKoreanIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::~CKoreanIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
