/*
 * XREFs of ??_GDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180198A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180198860 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier *__fastcall SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`scalar deleting destructor'(
        SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier *this,
        char a2)
{
  SystemSettings::PenSettings::DevicesPenSetActionModifierBase::~DevicesPenSetActionModifierBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
