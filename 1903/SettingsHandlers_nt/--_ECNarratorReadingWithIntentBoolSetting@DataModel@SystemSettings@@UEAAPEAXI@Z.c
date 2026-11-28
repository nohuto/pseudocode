/*
 * XREFs of ??_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003FA8C
 * Callers:
 *     ??_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A1B60 (--_ECNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003F3C8 (--1CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *__fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::~CNarratorReadingWithIntentBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
