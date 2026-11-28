/*
 * XREFs of ??_GCOptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016E880
 * Callers:
 *     ??_ECOptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1801740F0 (--_ECOptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18016E8C0 (--1COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::~COptionalFeaturesProgressCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
