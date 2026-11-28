/*
 * XREFs of ??_GCOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A5338
 * Callers:
 *     ??_ECOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A3200 (--_ECOptionalFeaturesCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A4AB8 (--1COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::COptionalFeaturesCollectionSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesCollectionSetting::~COptionalFeaturesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
