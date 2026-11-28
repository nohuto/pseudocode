/*
 * XREFs of ??_ECDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1800AE900
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x18001D52C (--1-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *this,
        char a2)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
