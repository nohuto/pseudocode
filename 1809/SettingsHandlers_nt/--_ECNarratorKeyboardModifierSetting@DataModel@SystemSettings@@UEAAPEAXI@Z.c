/*
 * XREFs of ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180030B0C
 * Callers:
 *     ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800828E0 (--_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003061C (--1CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorKeyboardModifierSetting *__fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorKeyboardModifierSetting::~CNarratorKeyboardModifierSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
