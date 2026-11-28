/*
 * XREFs of ??0CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x18004C4C4
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004ED0C (-CreateInstance@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009D094 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion *__fastcall SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::CCHTQuickIME_ChangeImeVersion(
        SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_BYTE *)this + 264) = 0;
  return this;
}
