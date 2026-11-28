/*
 * XREFs of ??_ECDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18019C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18019C200 (--1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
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
