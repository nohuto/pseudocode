/*
 * XREFs of ??_ECLastProductKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180083510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180083550 (--1CLastProductKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLastProductKeySetting *__fastcall SystemSettings::DataModel::CLastProductKeySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLastProductKeySetting *this,
        char a2)
{
  SystemSettings::DataModel::CLastProductKeySetting::~CLastProductKeySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
