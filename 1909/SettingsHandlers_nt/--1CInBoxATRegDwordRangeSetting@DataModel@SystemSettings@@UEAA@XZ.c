/*
 * XREFs of ??1CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E8998
 * Callers:
 *     _SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting_::_1_::dtor$1 @ 0x180032AE2 (_SystemSettings--DataModel--ColorFilteringFilterTypeSetting--ColorFilteringFilterTy_ea_180032AE2.c)
 *     ??1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800332FC (--1ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E46E0 (--_ECMagnifierZoomLevelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D71B8 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::~CInBoxATRegDwordRangeSetting(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable';
  if ( BYTE4(this[30].Ptr) )
  {
    BYTE4(this[30].Ptr) = 0;
    SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(*((_QWORD *)this[11].Ptr + 8), this + 26);
  }
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
