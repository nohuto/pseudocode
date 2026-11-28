/*
 * XREFs of ??_GCHighContrast@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B6870
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrast@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B674C (--1CHighContrast@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrast *__fastcall SystemSettings::DataModel::CHighContrast::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrast *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrast::~CHighContrast(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
