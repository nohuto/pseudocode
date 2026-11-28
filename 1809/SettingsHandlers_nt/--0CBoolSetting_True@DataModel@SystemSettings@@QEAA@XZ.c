/*
 * XREFs of ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B8274
 * Callers:
 *     ??0CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@QEAA@XZ @ 0x180058714 (--0CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ @ 0x18005BA24 (--0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0CAnimationSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B820C (--0CAnimationSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COverlappedContentSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B83B0 (--0COverlappedContentSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800DE1F4 (--0ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800DE254 (--0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180113D04 (--0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18011B110 (--0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18011B1A4 (--0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18011FC78 (--0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x18017F748 (--0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x18017FB5C (--0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x18018E1BC (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801BB204 (--0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801BB358 (--0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801BB784 (--0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801BB82C (--0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801BB8D4 (--0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C1BBC (--0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D536C (--0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ShoulderTap@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DCC44 (--0ShoulderTap@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0ShoulderTapAudio@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DCCE4 (--0ShoulderTapAudio@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DCE44 (--0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeople@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801DD17C (--0TaskbarPeople@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E135C (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801E141C (--0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801F1AA0 (--0CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009D10C (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting_True *__fastcall SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(
        SystemSettings::DataModel::CBoolSetting_True *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting_True::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CWifiInCsSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CBoolSetting_True::s_defaultHandlerData;
  return this;
}
