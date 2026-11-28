/*
 * XREFs of ??_GDevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180198A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180198814 (--1DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetDoubleClickAction *__fastcall SystemSettings::PenSettings::DevicesPenSetDoubleClickAction::`scalar deleting destructor'(
        SystemSettings::PenSettings::DevicesPenSetDoubleClickAction *this,
        char a2)
{
  SystemSettings::PenSettings::DevicesPenSetActionBase::~DevicesPenSetActionBase((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
