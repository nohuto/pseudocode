/*
 * XREFs of ??_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A5FEC
 * Callers:
 *     ??_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A37B0 (--_ECOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A589C (--1COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *__fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::~COptionalFeaturesIndividualFeatureSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
