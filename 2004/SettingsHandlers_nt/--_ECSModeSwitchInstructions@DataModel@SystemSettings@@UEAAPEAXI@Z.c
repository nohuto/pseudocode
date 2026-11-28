/*
 * XREFs of ??_ECSModeSwitchInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008E680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180015E74 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180081A48 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Unregister@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18008A0EC (-Unregister@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@S.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CSModeSwitchInstructions *__fastcall SystemSettings::DataModel::CSModeSwitchInstructions::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchInstructions *this,
        char a2)
{
  RTL_SRWLOCK *v4; // rdi
  char *v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CSModeSwitchInstructions::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = (RTL_SRWLOCK *)((char *)this + 208);
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vftable';
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v5 = (char *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 40;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Unregister(
      (__int64)v5,
      v4);
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
