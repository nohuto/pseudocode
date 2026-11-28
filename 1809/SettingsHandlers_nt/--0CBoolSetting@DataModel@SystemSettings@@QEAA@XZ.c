/*
 * XREFs of ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009D10C
 * Callers:
 *     ??0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002CB2C (--0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAdvancedKeyboardOption@DataModel@SystemSettings@@QEAA@XZ @ 0x1800391C8 (--0CAdvancedKeyboardOption@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003EC7C (--0CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003ECE4 (--0CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180070EBC (--0CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CClipboardHistoryBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007120C (--0CClipboardHistoryBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCloudClipboardBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180071484 (--0CCloudClipboardBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009DC08 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B8274 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C4224 (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C5554 (--0CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C55B4 (--0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CB82C (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E40B8 (--0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E4160 (--0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E421C (--0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800FDE3C (--0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180108368 (--0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B5D08 (--0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUATrackingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D53CC (--0CUATrackingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001E238 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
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
