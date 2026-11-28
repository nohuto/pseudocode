/*
 * XREFs of ??_GInstalledVoicesDescription@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x180056D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1InstalledVoicesDescription@Speech@SystemSettings@@UEAA@XZ @ 0x180056C78 (--1InstalledVoicesDescription@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::InstalledVoicesDescription *__fastcall SystemSettings::Speech::InstalledVoicesDescription::`scalar deleting destructor'(
        SystemSettings::Speech::InstalledVoicesDescription *this,
        char a2)
{
  SystemSettings::Speech::InstalledVoicesDescription::~InstalledVoicesDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
