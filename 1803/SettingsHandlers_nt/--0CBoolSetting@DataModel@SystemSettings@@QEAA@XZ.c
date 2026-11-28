/*
 * XREFs of ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180089B00
 * Callers:
 *     ??0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180029D40 (--0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAdvancedKeyboardOption@DataModel@SystemSettings@@QEAA@XZ @ 0x180033800 (--0CAdvancedKeyboardOption@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180038060 (--0CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800380C0 (--0CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180070458 (--0CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CClipboardHistoryBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180070518 (--0CClipboardHistoryBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCloudClipboardBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180070700 (--0CCloudClipboardBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096EC4 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AE1BC (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9F50 (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BB13C (--0CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BB194 (--0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C11E0 (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D7AD0 (--0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D7B74 (--0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D7C2C (--0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800EFF3C (--0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FA354 (--0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B6BA8 (--0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUATrackingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D4D5C (--0CUATrackingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800139C8 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting *__fastcall SystemSettings::DataModel::CBoolSetting::CBoolSetting(
        SystemSettings::DataModel::CBoolSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
