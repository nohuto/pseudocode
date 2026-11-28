/*
 * XREFs of ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7330
 * Callers:
 *     ??0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180024A38 (--0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180034B50 (-CreateInstance@CRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettin.c)
 *     ??0CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180037BFC (--0CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorHidingFeedbackBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003ED10 (--0CNarratorHidingFeedbackBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@QEAA@XZ @ 0x18006D104 (--0CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B69D4 (--0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CShareClearAndFlushSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180117AC8 (--0CShareClearAndFlushSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180117C50 (--0CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x1801493A0 (--0BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ @ 0x180149440 (--0BackgroundSlideshowShuffle@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x180161028 (--0LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ @ 0x180161088 (--0LogonScreenBackgroundUseColor@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowAutoLock@Personalization@SystemSettings@@QEAA@XZ @ 0x180166CA0 (--0CSlideshowAutoLock@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180166D68 (--0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ @ 0x180166F08 (--0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ @ 0x180166FB4 (--0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@QEAA@XZ @ 0x18019655C (--0CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ @ 0x18019803C (--0DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6834 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CRegBoolSetting *__fastcall SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(
        SystemSettings::DataModel::CRegBoolSetting *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
