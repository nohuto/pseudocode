/*
 * XREFs of ??_ECDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801C5A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801C56E4 (--1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::~CDevicesRadialControllerCustomTool(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
