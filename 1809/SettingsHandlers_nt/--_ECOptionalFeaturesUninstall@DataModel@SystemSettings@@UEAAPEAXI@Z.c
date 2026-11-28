/*
 * XREFs of ??_ECOptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D1028
 * Callers:
 *     ??_ECOptionalFeaturesUninstall@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180089A00 (--_ECOptionalFeaturesUninstall@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D0B8C (--1COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesUninstall *__fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesUninstall::~COptionalFeaturesUninstall(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
