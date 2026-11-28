/*
 * XREFs of ??_GCOptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A551C
 * Callers:
 *     ??_ECOptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A3250 (--_ECOptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A5060 (--1COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::~COptionalFeaturesProgressCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
