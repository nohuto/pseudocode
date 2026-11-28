/*
 * XREFs of ??_GCActivationChangePK@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180083B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ @ 0x180083B70 (--1CActivationChangePK@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationChangePK *__fastcall SystemSettings::DataModel::CActivationChangePK::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationChangePK *this,
        char a2)
{
  SystemSettings::DataModel::CActivationChangePK::~CActivationChangePK(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
