/*
 * XREFs of ??0CConnectionPageMediaItemHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E5804
 * Callers:
 *     ?CreateInstance@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E59A0 (-CreateInstance@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B80C4 (--0-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

SystemSettings::DataModel::CConnectionPageMediaItemHandler *__fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::CConnectionPageMediaItemHandler(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this)
{
  SystemSettings::DataModel::CConnectionPageMediaItemHandler *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>((__int64)this + 32);
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionPageMediaItemHandler::`vftable';
  *((_WORD *)this + 124) = 0;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CConnectionPageMediaItemHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  result = this;
  *((_BYTE *)this + 250) = 0;
  *((_DWORD *)this + 70) = 4;
  *((_DWORD *)this + 71) = 0;
  *(GUID *)((char *)this + 264) = GUID_NULL;
  *((_WORD *)this + 147) = 0;
  return result;
}
