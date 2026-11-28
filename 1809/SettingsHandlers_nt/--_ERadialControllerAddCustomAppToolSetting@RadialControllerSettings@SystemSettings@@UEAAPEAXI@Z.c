/*
 * XREFs of ??_ERadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801F0970
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801F08D8 (--1RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::~RadialControllerAddCustomAppToolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
