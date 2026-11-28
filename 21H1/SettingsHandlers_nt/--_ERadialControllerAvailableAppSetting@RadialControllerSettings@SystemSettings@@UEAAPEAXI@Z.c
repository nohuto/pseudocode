/*
 * XREFs of ??_ERadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801954E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180195520 (--1RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::~RadialControllerAvailableAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
