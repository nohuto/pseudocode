/*
 * XREFs of ??_GCOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016DAAC
 * Callers:
 *     ??_ECOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180174170 (--_ECOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18016DAEC (--1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesCollectionSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesCollectionSetting::~COptionalFeaturesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
