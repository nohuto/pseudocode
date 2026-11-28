/*
 * XREFs of ??_EInstalledVoicesCollection@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800CB210
 * Callers:
 *     <none>
 * Callees:
 *     ??1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ @ 0x1800CB250 (--1InstalledVoicesCollection@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::InstalledVoicesCollection *__fastcall SystemSettings::Speech::InstalledVoicesCollection::`vector deleting destructor'(
        SystemSettings::Speech::InstalledVoicesCollection *this,
        char a2)
{
  SystemSettings::Speech::InstalledVoicesCollection::~InstalledVoicesCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
