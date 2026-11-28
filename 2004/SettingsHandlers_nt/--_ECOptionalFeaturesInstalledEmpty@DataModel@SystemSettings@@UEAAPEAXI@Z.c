/*
 * XREFs of ??_ECOptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180172A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x180172AA0 (--1COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *__fastcall SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::~COptionalFeaturesInstalledEmpty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
