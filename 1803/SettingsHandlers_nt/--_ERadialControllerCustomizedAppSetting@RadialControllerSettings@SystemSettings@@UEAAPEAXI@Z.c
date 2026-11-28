/*
 * XREFs of ??_ERadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801EC844
 * Callers:
 *     ??_ERadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180084C50 (--_ERadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801EC3D0 (--1RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::~RadialControllerCustomizedAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
