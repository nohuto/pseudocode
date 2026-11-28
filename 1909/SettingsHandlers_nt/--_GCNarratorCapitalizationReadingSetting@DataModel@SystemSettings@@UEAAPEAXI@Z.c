/*
 * XREFs of ??_GCNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003FB48
 * Callers:
 *     ??_ECNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A2180 (--_ECNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003F528 (--1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *__fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::~CNarratorCapitalizationReadingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
