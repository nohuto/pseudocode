/*
 * XREFs of ??_ECLanguageMoveDownSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040B30
 * Callers:
 *     ??_ECLanguageMoveDownSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007F000 (--_ECLanguageMoveDownSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageMoveDownSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180040638 (--1CLanguageMoveDownSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageMoveDownSetting *__fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageMoveDownSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageMoveDownSetting::~CLanguageMoveDownSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
