/*
 * XREFs of ??_GDevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18015ADF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x18015AD0C (--1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *__fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::`scalar deleting destructor'(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        char a2)
{
  SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::~DevicesPenSetDesktopAppBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
