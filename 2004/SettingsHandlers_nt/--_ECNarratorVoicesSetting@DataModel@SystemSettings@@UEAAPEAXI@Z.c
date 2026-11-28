/*
 * XREFs of ??_ECNarratorVoicesSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180072270
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180073A10 (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorVoicesSetting *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::~CNarratorVoicesSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
