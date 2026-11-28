/*
 * XREFs of ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6314
 * Callers:
 *     ??0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180038808 (--0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAdvancedKeyboardOption@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A280 (--0CAdvancedKeyboardOption@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004FCFC (--0CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004FD64 (--0CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6E10 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D8744 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D87B0 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E1164 (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E2290 (--0CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E22F0 (--0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8120 (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ @ 0x1801000F8 (--0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ @ 0x1801001A0 (--0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18010025C (--0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18011974C (--0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180123424 (--0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180189BB4 (--0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUATrackingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A99CC (--0CUATrackingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001ED24 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::DataModel::CBoolSetting *__fastcall SystemSettings::DataModel::CBoolSetting::CBoolSetting(
        SystemSettings::DataModel::CBoolSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
