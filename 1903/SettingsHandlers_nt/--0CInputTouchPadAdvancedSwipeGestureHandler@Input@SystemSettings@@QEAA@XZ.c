/*
 * XREFs of ??0CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@QEAA@XZ @ 0x18018C2A0
 * Callers:
 *     ??$Make@VCInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@@12@XZ @ 0x18018BD7C (--$Make@VCInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ @ 0x18018C1C8 (--0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *__fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::CInputTouchPadAdvancedSwipeGestureHandler(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this)
{
  SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::CInputTouchPadAdvancedGestureHandler(this);
  *(_QWORD *)this = &SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::`vftable';
  return this;
}
