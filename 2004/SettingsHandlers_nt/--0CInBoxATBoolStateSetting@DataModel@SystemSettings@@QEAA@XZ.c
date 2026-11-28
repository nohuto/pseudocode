/*
 * XREFs of ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007BDFC
 * Callers:
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800502A0 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18005D3A0 (-CreateInstance@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 *     ?CreateInstance@CInboxATRunningStateSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006C710 (-CreateInstance@CInboxATRunningStateSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 *     ?CreateInstance@CInboxATAutoStartSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006F420 (-CreateInstance@CInboxATAutoStartSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 *     ?CreateInstance@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006F530 (-CreateInstance@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 *     ?CreateInstance@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180073060 (-CreateInstance@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x180015DD0 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::DataModel::CInBoxATBoolStateSetting *__fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::CInBoxATBoolStateSetting(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_WORD *)this + 120) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  return this;
}
