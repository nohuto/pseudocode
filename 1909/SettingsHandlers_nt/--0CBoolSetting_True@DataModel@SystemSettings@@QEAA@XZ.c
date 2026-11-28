/*
 * XREFs of ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D90F0
 * Callers:
 *     ??0CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@QEAA@XZ @ 0x18006D0A4 (--0CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ @ 0x180071B74 (--0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0CAnimationSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D901C (--0CAnimationSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COverlappedContentSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D922C (--0COverlappedContentSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800FADB4 (--0ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800FAE14 (--0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180137AD4 (--0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18013C614 (--0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18013C6A8 (--0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801416DC (--0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x180156688 (--0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x180156B20 (--0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801641FC (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18018FF04 (--0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ @ 0x180190058 (--0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x180190484 (--0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18019052C (--0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801905D4 (--0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801965BC (--0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801AA5BC (--0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ShoulderTap@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B1BF4 (--0ShoulderTap@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0ShoulderTapAudio@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B1C94 (--0ShoulderTapAudio@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B1DF4 (--0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeople@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B212C (--0TaskbarPeople@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801B627C (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801B633C (--0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C6354 (--0CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6834 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting_True *__fastcall SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(
        SystemSettings::DataModel::CBoolSetting_True *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting_True::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CBoolSetting_True::s_defaultHandlerData;
  return this;
}
