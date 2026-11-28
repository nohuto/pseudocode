/*
 * XREFs of ??_GCKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800345D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18003410C (--1CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardAddProfileSetting *__fastcall SystemSettings::DataModel::CKeyboardAddProfileSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardAddProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardAddProfileSetting::~CKeyboardAddProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
