/*
 * XREFs of ??_GCOptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A6064
 * Callers:
 *     ??_ECOptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A37D0 (--_ECOptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A5A84 (--1COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::~COptionalFeaturesInstallableCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
