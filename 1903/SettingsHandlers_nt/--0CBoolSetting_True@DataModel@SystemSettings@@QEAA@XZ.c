/*
 * XREFs of ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D87B0
 * Callers:
 *     ??0CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@QEAA@XZ @ 0x18006CA08 (--0CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ @ 0x1800714AC (--0TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0CAnimationSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D86DC (--0CAnimationSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COverlappedContentSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D88EC (--0COverlappedContentSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800FA3D4 (--0ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800FA434 (--0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180136D74 (--0CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18013B894 (--0CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18013B928 (--0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18014095C (--0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x180155908 (--0ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ @ 0x180155DA0 (--0ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801633CC (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18018F20C (--0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18018F360 (--0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18018F78C (--0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18018F834 (--0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18018F8DC (--0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ @ 0x180195A3C (--0CDevicesPenEnableRipple@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A996C (--0CAutoplayEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0ShoulderTap@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B0EC4 (--0ShoulderTap@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0ShoulderTapAudio@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B0F64 (--0ShoulderTapAudio@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B10C4 (--0TaskbarBadging@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0TaskbarPeople@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801B13FC (--0TaskbarPeople@Taskbar@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801B554C (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801B560C (--0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C5624 (--0CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6314 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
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
