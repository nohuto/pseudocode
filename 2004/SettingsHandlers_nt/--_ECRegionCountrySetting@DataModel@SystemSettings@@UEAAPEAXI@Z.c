/*
 * XREFs of ??_ECRegionCountrySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E1650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E4884 (--1-$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUIS.c)
 */

SystemSettings::DataModel::CRegionCountrySetting *__fastcall SystemSettings::DataModel::CRegionCountrySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CRegionCountrySetting *this,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CAsyncListSetting<SystemSettings::DataModel::CRegionHome,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
