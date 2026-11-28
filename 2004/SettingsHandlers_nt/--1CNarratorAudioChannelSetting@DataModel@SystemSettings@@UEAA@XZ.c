/*
 * XREFs of ??1CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800758A8
 * Callers:
 *     ??_GCNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072450 (--_GCNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180071478 (-Unregister@-$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::~CNarratorAudioChannelSetting(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this)
{
  RTL_SRWLOCK *v2; // rdi
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorAudioChannelSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 216);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CNarratorAudioChannelSetting::`vftable';
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 31) + 56LL))(
    *((_QWORD *)this + 31),
    *((_QWORD *)this + 32));
  _m_prefetchw((char *)this + 264);
  v3 = *((_DWORD *)this + 66);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 66, v3, v3);
  }
  while ( v4 != v3 );
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::Unregister(
      *(_QWORD *)(*((_QWORD *)this + 11) + 24LL),
      v2);
  if ( *((_QWORD *)this + 41) >= 8uLL )
    operator delete(*((void **)this + 38));
  *((_QWORD *)this + 41) = 7LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_WORD *)this + 152) = 0;
  if ( *((_QWORD *)this + 37) >= 8uLL )
    operator delete(*((void **)this + 34));
  *((_QWORD *)this + 37) = 7LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_WORD *)this + 136) = 0;
  v5 = *((_QWORD *)this + 32);
  if ( v5 )
  {
    *((_QWORD *)this + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 31);
  if ( v6 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *((_QWORD *)this + 24);
  if ( v7 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
}
