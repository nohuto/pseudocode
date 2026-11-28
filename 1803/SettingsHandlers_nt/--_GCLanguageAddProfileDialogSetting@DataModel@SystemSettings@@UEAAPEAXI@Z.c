/*
 * XREFs of ??_GCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040A40
 * Callers:
 *     ??_ECLanguageAddProfileDialogSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z @ 0x18007EF50 (--_ECLanguageAddProfileDialogSetting@DataModel@SystemSettings@@WGA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180040284 (--1CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageAddProfileDialogSetting *__fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageAddProfileDialogSetting::~CLanguageAddProfileDialogSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
