/*
 * XREFs of ??_ECLanguageMoveUpSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180040B60
 * Callers:
 *     ??_ECLanguageMoveUpSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007F010 (--_ECLanguageMoveUpSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800406CC (--1CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageMoveUpSetting *__fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageMoveUpSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageMoveUpSetting::~CLanguageMoveUpSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
